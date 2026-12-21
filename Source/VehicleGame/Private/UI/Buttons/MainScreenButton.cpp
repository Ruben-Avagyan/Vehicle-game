#include "UI/Buttons/MainScreenButton.h"

#include "Components/Image.h"

UMainScreenButton::UMainScreenButton(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	InitializeVisualStateDataType<FMainScreenButtonVisualStateData>();
}

void UMainScreenButton::SynchronizeProperties()
{
	Super::SynchronizeProperties();
	if (IsDesignTime() && (!IsValid(OuterGlowImage) || !IsValid(InnerGlowImage)))
	{
		return;
	}

	const FMainScreenButtonVisualStateData& VisualData = VisualStateData[static_cast<uint8>(ButtonState)].Get<FMainScreenButtonVisualStateData>();
	InnerGlowImage->SetColorAndOpacity(VisualData.InnerGlowColor);
	OuterGlowImage->SetColorAndOpacity(VisualData.OuterGlowColor);
}
