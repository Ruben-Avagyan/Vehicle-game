#pragma once

#include "UI/Menus/PrimitiveScreen.h"
#include "MainScreen.generated.h"

class UPrimitiveButton;
class UMainScreenButton;

UCLASS(Abstract)
class UMainScreen : public UPrimitiveScreen
{
	GENERATED_BODY()
public:
	virtual void SynchronizeProperties() override;

protected:
	virtual void NativeConstruct() override;

	virtual void RegisterBindings() override;
	virtual void UnRegisterBindings() override;

	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> PlayButton;
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> OptionsButton;
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UMainScreenButton> ExitButton;

private:
	void OnPlayButtonClicked(UPrimitiveButton*);
	void OnOptionsButtonClicked(UPrimitiveButton*);
	void OnExitButtonClicked(UPrimitiveButton*) const;
};
