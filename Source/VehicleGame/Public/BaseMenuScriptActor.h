#pragma once

#include "Engine/LevelScriptActor.h"
#include "BaseMenuScriptActor.generated.h"

class UMainScreen;

UCLASS(Abstract)
class ABaseMenuScriptActor : public ALevelScriptActor
{
	GENERATED_BODY()
	
protected:
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, Category=MainScreen)
	TSubclassOf<UMainScreen> MainScreenClass;
};
