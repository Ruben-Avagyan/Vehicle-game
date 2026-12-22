#pragma once

#include "UI/Buttons/PrimitiveButton.h"
#include "MainScreenButton.generated.h"

/** Extends a button style with independent inner and outer glow colors. */
USTRUCT(Blueprintable)
struct FMainScreenButtonVisualStateData : public FPrimitiveButtonVisualStateData
{
	GENERATED_BODY()
	
	/** Tint for the glow inside the button edge. */
	UPROPERTY(EditAnywhere)
	FLinearColor InnerGlowColor;
	/** Tint for the glow outside the button edge. */
	UPROPERTY(EditAnywhere)
	FLinearColor OuterGlowColor;
};

/** Adds two independently tinted glow layers to a project button. */
UCLASS(Abstract)
class UMainScreenButton : public UPrimitiveButton
{
	GENERATED_BODY()
	
public:
	/** Uses ObjectInitializer for construction and selects the extended style for every state. */
	UMainScreenButton(const FObjectInitializer& ObjectInitializer);
	
	/** Applies both glow colors after the base brush and caption have synchronized. */
	virtual void SynchronizeProperties() override;

	/** Image that renders the halo around the button. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> OuterGlowImage;
	/** Image that renders the highlight inside the button. */
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> InnerGlowImage;
};
