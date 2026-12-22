"""Check the project handbook and optionally stage or publish it to the GitHub Wiki."""
import argparse
from pathlib import Path
import re
import subprocess

SOURCE = Path(__file__).resolve().parent / "Wiki"
BASE = "https://github.com/Ruben-Avagyan/Vehicle-game"
REMOTE = BASE + ".wiki.git"
LOCAL = re.compile(r"\]\(([A-Za-z0-9_-]+)\.md\)")
BOOTSTRAP = "Offroad wiki initialization"


def load_pages():
    pages = {p.name: p.read_text(encoding="utf-8") for p in SOURCE.glob("*.md")}
    if not {"Home.md", "_Sidebar.md"} <= pages.keys():
        raise SystemExit("Missing Home or sidebar.")
    for name, body in pages.items():
        if not re.fullmatch(r"[A-Za-z0-9_-]+\.md", name):
            raise SystemExit(f"Unsafe page name {name}")
        if not body.strip() or body.count("```") % 2:
            raise SystemExit(f"Empty page or incomplete code fence in {name}")
        for link in re.findall(r"\]\(([^)]+)\)", body):
            if not link.startswith("https://") and link not in pages:
                raise SystemExit(f"Unresolved link in {name} -> {link}")
    targets = {key + ".md" for key in LOCAL.findall(pages["Home.md"])}
    missing = set(pages) - targets - {"Home.md", "_Sidebar.md"}
    if missing:
        raise SystemExit(f"Missing from Home index {sorted(missing)}")
    print(f"Checked {len(pages)-1} pages and the sidebar.")
    return pages


def convert(pages):
    return {name: LOCAL.sub(lambda m: f"]({BASE}/wiki/{m[1]})", body)
            for name, body in pages.items()}


def git(work, *args):
    result = subprocess.run(["git", *args], cwd=work, check=True,
                            stdout=subprocess.PIPE, text=True, encoding="utf-8")
    return result.stdout.strip()


def stage(pages, target):
    if target.exists():
        raise SystemExit("Choose a fresh output folder.")
    target.mkdir(parents=True)
    for name, body in pages.items():
        (target / name).write_text(body, encoding="utf-8")


def publish(pages, work, expected):
    if work.exists():
        raise SystemExit("Choose a new folder for the Wiki clone.")
    subprocess.run(["git", "clone", REMOTE, str(work)], check=True)
    base = git(work, "rev-parse", "HEAD")
    branch = git(work, "symbolic-ref", "--short", "HEAD")
    if expected and expected != base:
        raise SystemExit(f"Wiki head changed. Review {base} before publishing.")
    existing = {p.name.casefold(): p for p in work.iterdir()}
    changed = []
    for name, body in pages.items():
        file = work / name
        found = existing.get(name.casefold())
        if found is not None:
            if found.name != name or found.is_symlink() or not found.is_file():
                raise SystemExit(f"Review conflicting path {found}.")
            old = found.read_text(encoding="utf-8")
            if old == body:
                continue
            if not expected and not (name == "Home.md" and old.strip() == BOOTSTRAP):
                raise SystemExit(f"Existing Wiki content in {name}. Review clone at {base} first.")
        changed.append(name)
    if not changed:
        print("Wiki is already current.")
        return
    for name in changed:
        (work / name).write_text(pages[name], encoding="utf-8")
    git(work, "add", "--", *changed)
    git(work, "diff", "--cached", "--check")
    print(git(work, "diff", "--cached", "--stat"))
    git(work, "commit", "-m", "Document Offroad systems, UX and Unreal C++ API")
    git(work, "push", "origin", f"HEAD:refs/heads/{branch}")
    remote = git(work, "ls-remote", "origin", f"refs/heads/{branch}").split()[0]
    if remote != git(work, "rev-parse", "HEAD"):
        raise SystemExit("Remote revision differs. Check the Wiki before retrying.")
    print(f"Published {remote} to {BASE}/wiki")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group()
    mode.add_argument("--export", type=Path, help="Write Wiki-ready pages to a new folder")
    mode.add_argument("--publish", type=Path, help="Clone and update the separate Wiki in a new folder")
    parser.add_argument("--reviewed-head", help="Allow replacement of named pages at this exact reviewed Wiki SHA")
    args = parser.parse_args()
    if args.reviewed_head and not args.publish:
        parser.error("--reviewed-head requires --publish")
    pages = convert(load_pages())
    if args.export:
        stage(pages, args.export)
    elif args.publish:
        publish(pages, args.publish, args.reviewed_head)


if __name__ == "__main__":
    main()
