#include "BaseMenuScriptActor.h"
#include "UI/Menus/MainScreen.h"

void ABaseMenuScriptActor::BeginPlay()
{
	Super::BeginPlay();
	
	TObjectPtr<UMainScreen> MainScreenPtr = CreateWidget<UMainScreen>(GetWorld(), MainScreenClass);
	MainScreenPtr->AddToViewport();
}
