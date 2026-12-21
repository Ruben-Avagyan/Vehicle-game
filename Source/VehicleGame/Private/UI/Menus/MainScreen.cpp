#include "UI/Menus/MainScreen.h"

#include "Kismet/GameplayStatics.h"
#include "UI/Buttons/MainScreenButton.h"

void UMainScreen::SynchronizeProperties()
{
	Super::SynchronizeProperties();
}

void UMainScreen::NativeConstruct()
{
	Super::NativeConstruct();
	GetOwningPlayer()->SetShowMouseCursor(true);
}

void UMainScreen::RegisterBindings()
{
	Super::RegisterBindings();
	PlayButton->OnClicked.BindUObject(this, &UMainScreen::OnPlayButtonClicked);
	OptionsButton->OnClicked.BindUObject(this, &UMainScreen::OnOptionsButtonClicked);
	ExitButton->OnClicked.BindUObject(this, &UMainScreen::OnExitButtonClicked);
}

void UMainScreen::UnRegisterBindings()
{
	PlayButton->OnClicked.Unbind();
	OptionsButton->OnClicked.Unbind();
	ExitButton->OnClicked.Unbind();
	Super::UnRegisterBindings();
}

void UMainScreen::OnPlayButtonClicked(UPrimitiveButton*)
{
	UGameplayStatics::OpenLevel(GetGameInstance(), TEXT("DesertRallyRace"));
	RemoveFromParent();
}

void UMainScreen::OnOptionsButtonClicked(UPrimitiveButton*)
{
	//TODO: Add a logic for opening options menu
}

void UMainScreen::OnExitButtonClicked(UPrimitiveButton*) const
{
	UKismetSystemLibrary::QuitGame(this, GetOwningPlayer(), EQuitPreference::Quit, false);
}
