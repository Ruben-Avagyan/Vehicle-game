#pragma once

#include "ButtonVisualState.generated.h"

/** Indexes the persistent appearance of a project button. Press feedback uses a separate animation. */
UENUM(Blueprintable)
enum class EButtonVisualState : uint8
{
	/** The wrapper reports that the action is unavailable. */
	Disabled,
	/** The control is enabled and lacks keyboard focus. */
	Normal,
	/** The enabled inner control has keyboard focus. */
	Focused,

	/** Exclusive bound for style storage and enum iteration. */
	MAX UMETA(Hidden)
};

ENUM_RANGE_BY_COUNT(EButtonVisualState, EButtonVisualState::MAX)