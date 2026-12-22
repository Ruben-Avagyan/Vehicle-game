#pragma once

#include "ENUMS/ButtonVisualState.h"
#include "UI/PrimitiveWidget.h"
#include "PrimitiveButton.generated.h"

class UPrimitiveButton;
class UImage;
class UTextBlock;
class UButton;

/** Reports the wrapper that dispatched the click to its current listener. */
DECLARE_DELEGATE_OneParam(FOnButtonClicked, UPrimitiveButton*)

/** Stores the background and caption style for one persistent button state. */
USTRUCT()
struct FPrimitiveButtonVisualStateData
{
	GENERATED_BODY()

	/** Brush applied to the background for this state. */
	UPROPERTY(EditAnywhere)
	FSlateBrush BackgroundImageBrush;
	/** Foreground color applied to the caption for this state. */
	UPROPERTY(EditAnywhere)
	FSlateColor TextColor;
};

/** Presents an inner UButton and forwards clicks to a single screen-level listener. */
UCLASS(Abstract)
class UPrimitiveButton : public UPrimitiveWidget
{
	GENERATED_BODY()

public:
	/** Initializes one base style per visual state using ObjectInitializer for widget construction. */
	UPrimitiveButton(const FObjectInitializer& ObjectInitializer);

	/** Single listener for physical and programmatic clicks. The argument is this wrapper. */
	FOnButtonClicked OnClicked;

	/** Applies the current brush, caption color and display text to bound children. */
	virtual void SynchronizeProperties() override;
	/**
	 * Dispatches a click directly to the wrapper handler.
	 * @note The caller is responsible for checking whether the action is allowed.
	 */
	virtual void MakeClick();

protected:
	/** Image that displays the current state brush. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> BackgroundImage;
	/** Text widget that displays the localized caption. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UTextBlock> ButtonTextBlock;
	/** Inner button that receives focus and pointer input. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UButton> ClickableBtn;
	/** Optional feedback animation played forward on press and backward on release. */
	UPROPERTY(Transient, meta=(BindWidgetAnimOptional))
	TObjectPtr<UWidgetAnimation> PressAnimation;

	/** Localized caption supplied by the designer. */
	UPROPERTY(EditAnywhere, Category=ButtonSettings)
	FText ButtonText = {};
	/** Style selector used during synchronization. Only real enum entries are valid. */
	UPROPERTY(EditAnywhere, Category=ButtonSettings)
	EButtonVisualState ButtonState = EButtonVisualState::Normal;
	/** One style instance per real visual state, in enum order. */
	UPROPERTY(EditDefaultsOnly, meta=(StructTypeConst, Show))
	TInstancedStruct<FPrimitiveButtonVisualStateData> VisualStateData[(uint8)EButtonVisualState::MAX];

	/** Subscribes to clicks, press feedback, hover and focus on the inner button. */
	virtual void RegisterBindings() override;
	/** Removes the inner button handlers and releases its focus callbacks. */
	virtual void UnRegisterBindings() override;
	/** Invokes the screen listener with this wrapper when a listener is bound. */
	UFUNCTION()
	virtual void OnButtonClicked();
	/** Refreshes the style and starts forward press feedback. */
	UFUNCTION()
	virtual void OnButtonPressed();
	/** Refreshes the style and reverses press feedback. */
	UFUNCTION()
	virtual void OnButtonReleased();
	/** Reevaluates the persistent style when the pointer enters the control. */
	UFUNCTION()
	virtual void OnButtonHovered();
	/** Reevaluates the persistent style when the pointer leaves the control. */
	UFUNCTION()
	virtual void OnButtonUnHovered();
	/** Refreshes the style when the inner control gains focus. */
	UFUNCTION()
	virtual void OnButtonReceivedFocus();
	/** Refreshes the style when the inner control loses focus. */
	UFUNCTION()
	virtual void OnButtonLostFocus();

	/**
	 * Replaces each style slot with a new instance of TVisualStateDataType.
	 * @note The type must derive from FPrimitiveButtonVisualStateData. Existing style values are reset.
	 */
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
	/** Selects disabled, focused or normal appearance and applies it immediately. */
	void RefreshButtonState();
};
