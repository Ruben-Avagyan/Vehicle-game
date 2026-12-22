#pragma once

#include "Engine/LevelScriptActor.h"
#include "BaseMenuScriptActor.generated.h"

class UMainScreen;

/** Creates the main menu for a level that uses this script. */
UCLASS(Abstract)
class ABaseMenuScriptActor : public ALevelScriptActor
{
	GENERATED_BODY()
	
protected:
	/**
	 * Adds one main screen to the viewport when the menu level starts.
	 * @note The level must supply a constructible MainScreenClass.
	 */
	virtual void BeginPlay() override;

	/** Concrete main screen Widget Blueprint selected by the menu level. */
	UPROPERTY(EditAnywhere, Category=MainScreen)
	TSubclassOf<UMainScreen> MainScreenClass;
};
