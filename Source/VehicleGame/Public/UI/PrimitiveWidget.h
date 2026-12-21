#pragma once

#include "CommonUI/Public/CommonUserWidget.h"
#include "PrimitiveWidget.generated.h"

UCLASS(Abstract)
class UPrimitiveWidget : public UCommonUserWidget
{
	GENERATED_BODY()

public:
	virtual bool GetIsEnabled() const;
	virtual void SetIsEnabled(bool bInIsEnabled) override;

protected:
	virtual void NativeConstruct() override;
	virtual void NativeDestruct() override;

	/** Registers widget-specific bindings. Called during NativeConstruct. */
	virtual void RegisterBindings();
	/** Releases registered bindings. Called during NativeDestruct. */
	virtual void UnRegisterBindings();

	bool bIsEnabled = true;
};