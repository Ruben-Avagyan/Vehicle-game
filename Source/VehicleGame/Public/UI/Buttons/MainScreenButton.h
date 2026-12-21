#pragma once

#include "UI/Buttons/PrimitiveButton.h"
#include "MainScreenButton.generated.h"

USTRUCT(Blueprintable)
struct FMainScreenButtonVisualStateData : public FPrimitiveButtonVisualStateData
{
	GENERATED_BODY()
	
	UPROPERTY(EditAnywhere)
	FLinearColor InnerGlowColor;
	UPROPERTY(EditAnywhere)
	FLinearColor OuterGlowColor;
};

UCLASS(Abstract)
class UMainScreenButton : public UPrimitiveButton
{
	GENERATED_BODY()
	
public:
	UMainScreenButton(const FObjectInitializer& ObjectInitializer);
	
	virtual void SynchronizeProperties() override;

	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> OuterGlowImage;
	UPROPERTY(meta=(BindWidget))
	TObjectPtr<UImage> InnerGlowImage;
};
