#include "UI/Buttons/PrimitiveButton.h"

#include "Components/Button.h"
#include "Components/Image.h"
#include "Components/TextBlock.h"

UPrimitiveButton::UPrimitiveButton(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	InitializeVisualStateDataType();
}

void UPrimitiveButton::SynchronizeProperties()
{
	Super::SynchronizeProperties();
	if (IsDesignTime() && (!IsValid(BackgroundImage) || !IsValid(ButtonTextBlock) || !IsValid(ClickableBtn)))
	{
		return;
	}
	
	const FPrimitiveButtonVisualStateData& VisualData = VisualStateData[static_cast<uint8>(ButtonState)].Get<FPrimitiveButtonVisualStateData>();
	BackgroundImage->SetBrush(VisualData.BackgroundImageBrush);
	ButtonTextBlock->SetColorAndOpacity(VisualData.TextColor);
	ButtonTextBlock->SetText(ButtonText);
}

void UPrimitiveButton::MakeClick()
{
	OnButtonClicked();
}

void UPrimitiveButton::RegisterBindings()
{
	Super::RegisterBindings();

	ClickableBtn->OnClicked.AddDynamic(this, &UPrimitiveButton::OnButtonClicked);
	ClickableBtn->OnPressed.AddDynamic(this, &UPrimitiveButton::OnButtonPressed);
	ClickableBtn->OnReleased.AddDynamic(this, &UPrimitiveButton::OnButtonReleased);
	ClickableBtn->OnHovered.AddDynamic(this, &UPrimitiveButton::OnButtonHovered);
	ClickableBtn->OnUnhovered.AddDynamic(this, &UPrimitiveButton::OnButtonUnHovered);
	ClickableBtn->OnReceivedFocus.BindUObject(this, &UPrimitiveButton::OnButtonReceivedFocus);
	ClickableBtn->OnLostFocus.BindUObject(this, &UPrimitiveButton::OnButtonLostFocus);
}

void UPrimitiveButton::UnRegisterBindings()
{
	ClickableBtn->OnClicked.RemoveDynamic(this, &UPrimitiveButton::OnButtonClicked);
	ClickableBtn->OnPressed.RemoveDynamic(this, &UPrimitiveButton::OnButtonPressed);
	ClickableBtn->OnReleased.RemoveDynamic(this, &UPrimitiveButton::OnButtonReleased);
	ClickableBtn->OnHovered.RemoveDynamic(this, &UPrimitiveButton::OnButtonHovered);
	ClickableBtn->OnUnhovered.RemoveDynamic(this, &UPrimitiveButton::OnButtonUnHovered);
	ClickableBtn->OnReceivedFocus.Unbind();
	ClickableBtn->OnLostFocus.Unbind();

	Super::UnRegisterBindings();
}

void UPrimitiveButton::OnButtonClicked()
{
	OnClicked.ExecuteIfBound(this);
}

void UPrimitiveButton::OnButtonPressed()
{
	RefreshButtonState();
	StopAllAnimations();
	PlayAnimationForward(PressAnimation);
}

void UPrimitiveButton::OnButtonReleased()
{
	RefreshButtonState();
	StopAllAnimations();
	PlayAnimationReverse(PressAnimation);
}

void UPrimitiveButton::OnButtonHovered()
{
	RefreshButtonState();
}

void UPrimitiveButton::OnButtonUnHovered()
{
	RefreshButtonState();	
}

void UPrimitiveButton::OnButtonReceivedFocus()
{
	RefreshButtonState();
}

void UPrimitiveButton::OnButtonLostFocus()
{
	RefreshButtonState();
}

void UPrimitiveButton::RefreshButtonState()
{
	if (!GetIsEnabled())
	{
		ButtonState = EButtonVisualState::Disabled;
	}
	else if (ClickableBtn->HasKeyboardFocus())
	{
		ButtonState = EButtonVisualState::Focused;
	}
	else
	{
		ButtonState = EButtonVisualState::Normal;	
	}

	SynchronizeProperties();
}
