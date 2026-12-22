#pragma once

#include "UI/Menus/PrimitiveScreen.h"
#include "MainScreen.generated.h"

class UPrimitiveButton;
class UMainScreenButton;

/** Routes main menu commands from the three bound screen buttons. */
UCLASS(Abstract)
class UMainScreen : public UPrimitiveScreen
{
	GENERATED_BODY()
public:
	/** Synchronizes inherited widget properties without changing the menu selection. */
	virtual void SynchronizeProperties() override;

protected:
	/** Shows the mouse cursor for the owning player after the screen binds its commands. */
	virtual void NativeConstruct() override;

	/** Claims the click delegate on each of the three required menu controls. */
	virtual void RegisterBindings() override;
	/** Releases the menu commands before the screen is removed. */
	virtual void UnRegisterBindings() override;

	/** Control that requests travel to the race map. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> PlayButton;
	/** Control reserved for the options screen. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> OptionsButton;
	/** Control that requests an immediate quit. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> ExitButton;

private:
	/** Requests the desert race map and removes the menu from its parent. */
	void OnPlayButtonClicked(UPrimitiveButton*);
	/** Receives the options command. The settings transition is pending. */
	void OnOptionsButtonClicked(UPrimitiveButton*);
	/** Requests that the game quit for the owning player. */
	void OnExitButtonClicked(UPrimitiveButton*) const;
};
