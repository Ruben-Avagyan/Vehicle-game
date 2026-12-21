#include "UI/PrimitiveWidget.h"

bool UPrimitiveWidget::GetIsEnabled() const
{
	return bIsEnabled;
}

void UPrimitiveWidget::SetIsEnabled(bool bInIsEnabled)
{
	bIsEnabled = bInIsEnabled;
}

void UPrimitiveWidget::NativeConstruct()
{
	Super::NativeConstruct();
	RegisterBindings();
}

void UPrimitiveWidget::NativeDestruct()
{
	UnRegisterBindings();
	Super::NativeDestruct();
}

void UPrimitiveWidget::RegisterBindings()
{
	
}

void UPrimitiveWidget::UnRegisterBindings()
{
	
}
