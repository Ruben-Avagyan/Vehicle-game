# Offroad documentation

**[Open the project handbook](Wiki/Home.md)**

[Game design](Wiki/Game-Design.md) · [Vehicles](Wiki/Vehicles.md) · [Drivers](Wiki/Characters.md) · [C++ API](Wiki/API-Reference.md) · [Epic coding standard](Wiki/Coding-Standard.md) · [Issue index](Wiki/Roadmap.md)

The Markdown files in `Docs/Wiki` form a browsable handbook in this branch. The GitHub Wiki is a separate Git repository. Editing a branch alone does not publish those pages into the Wiki tab.

## Check and preview

From the project root with Python 3.9+ and Git installed, run the following commands. Use `python3` if the Windows launcher is unavailable. Choose a new destination folder each time.

```powershell
py -3 Docs/wiki.py
py -3 Docs/wiki.py --export ../Offroad-Wiki-preview
```

The first command checks internal links, page names, code fences and the Home index offline. Export rewrites relative page links to full GitHub Wiki URLs. The original 44 project images remain linked to the pinned UX commit. Read the branch files directly when previewing the handbook before publication.

## Publish the separate Wiki

Use a GitHub account with write access, a configured Git identity and a working credential manager. For a new Wiki, [create the first page](https://github.com/Ruben-Avagyan/Vehicle-game/wiki) named `Home` with the single line `Offroad wiki initialization`. An existing Wiki does not need this step. Follow [GitHub's Wiki instructions](https://docs.github.com/en/communities/documenting-your-project-with-wikis/adding-or-editing-wiki-pages).

```powershell
py -3 Docs/wiki.py --publish ../Offroad-Wiki-publish
```

This explicit command clones the Wiki, updates matching Markdown pages and the sidebar, commits and pushes to the Wiki's checked-out default branch. It keeps unrelated pages, never force-pushes and verifies the remote commit. It stops if a differing existing page is present, except for the initialization line above. A conflict after a remote update requires a new review.

For later updates, compare the exported files with the existing Wiki, bring any independent edits back to this branch, then supply the exact reviewed Wiki HEAD and a new clone folder. This authorizes overwriting the matching files at that revision.

```powershell
$Reviewed = git -C ../Offroad-Wiki-publish rev-parse HEAD
py -3 Docs/wiki.py --publish ../Offroad-Wiki-update --reviewed-head $Reviewed
```

Inspect [Wiki Home](https://github.com/Ruben-Avagyan/Vehicle-game/wiki/Home), the sidebar and a class page after publication. No GitHub Actions workflow or automatic synchronization is installed.
