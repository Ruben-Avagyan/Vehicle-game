#pragma once

#include "ButtonVisualState.generated.h"

UENUM(Blueprintable)
enum class EButtonVisualState : uint8
{
	Disabled,
	Normal,
	Focused,

	MAX UMETA(Hidden)
};

ENUM_RANGE_BY_COUNT(EButtonVisualState, EButtonVisualState::MAX)