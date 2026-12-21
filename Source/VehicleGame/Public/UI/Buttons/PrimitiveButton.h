#pragma once

#include "ENUMS/ButtonVisualState.h"
#include "UI/PrimitiveWidget.h"
#include "PrimitiveButton.generated.h"

class UPrimitiveButton;
class UImage;
class UTextBlock;
class UButton;

DECLARE_DELEGATE_OneParam(FOnButtonClicked, UPrimitiveButton*)

USTRUCT()
struct FPrimitiveButtonVisualStateData
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere)
	FSlateBrush BackgroundImageBrush;
	UPROPERTY(EditAnywhere)
	FSlateColor TextColor;
};

UCLASS(Abstract)
class UPrimitiveButton : public UPrimitiveWidget
{
	GENERATED_BODY()

public:
	UPrimitiveButton(const FObjectInitializer& ObjectInitializer);

	FOnButtonClicked OnClicked;

	virtual void SynchronizeProperties() override;
	virtual void MakeClick();

protected:
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> BackgroundImage;
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UTextBlock> ButtonTextBlock;
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UButton> ClickableBtn;
	UPROPERTY(Transient, meta=(BindWidgetAnimOptional))
	TObjectPtr<UWidgetAnimation> PressAnimation;

	UPROPERTY(EditAnywhere, Category=ButtonSettings)
	FText ButtonText = {};
	UPROPERTY(EditAnywhere, Category=ButtonSettings)
	EButtonVisualState ButtonState = EButtonVisualState::Normal;
	UPROPERTY(EditDefaultsOnly, meta=(StructTypeConst, Show))
	TInstancedStruct<FPrimitiveButtonVisualStateData> VisualStateData[(uint8)EButtonVisualState::MAX];

	virtual void RegisterBindings() override;
	virtual void UnRegisterBindings() override;
	UFUNCTION()
	virtual void OnButtonClicked();
	UFUNCTION()
	virtual void OnButtonPressed();
	UFUNCTION()
	virtual void OnButtonReleased();
	UFUNCTION()
	virtual void OnButtonHovered();
	UFUNCTION()
	virtual void OnButtonUnHovered();
	UFUNCTION()
	virtual void OnButtonReceivedFocus();
	UFUNCTION()
	virtual void OnButtonLostFocus();

	template<typename TVisualStateDataType = FPrimitiveButtonVisualStateData>
	void InitializeVisualStateDataType()
	{
		static_assert(TIsDerivedFrom<TVisualStateDataType, FPrimitiveButtonVisualStateData>::IsDerived, "TVisualStateDataType is not derived from FPrimitiveButtonVisualStateData");
		for (const EButtonVisualState State : TEnumRange<EButtonVisualState>())
		{
			VisualStateData[static_cast<uint8>(State)].InitializeAs<TVisualStateDataType>();
		}
	}
	
private:
	void RefreshButtonState();
};
