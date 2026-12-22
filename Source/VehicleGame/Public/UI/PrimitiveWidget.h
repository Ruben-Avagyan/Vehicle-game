#pragma once

#include "CommonUI/Public/CommonUserWidget.h"
#include "PrimitiveWidget.generated.h"

/** Pairs input bindings with the lifetime of a project widget in the viewport. */
UCLASS(Abstract)
class UPrimitiveWidget : public UCommonUserWidget
{
	GENERATED_BODY()

public:
	/** Returns the enabled flag maintained by this wrapper. */
	virtual bool GetIsEnabled() const;
	/**
	 * Sets the wrapper flag without refreshing child controls.
	 * @param bInIsEnabled True to mark the wrapper as enabled.
	 */
	virtual void SetIsEnabled(bool bInIsEnabled) override;

protected:
	/** Registers widget bindings after the parent has constructed its controls. */
	virtual void NativeConstruct() override;
	/** Releases widget bindings before the parent tears down its controls. */
	virtual void NativeDestruct() override;

	/** Connects widget events for this construction cycle. Override together with UnRegisterBindings. */
	virtual void RegisterBindings();
	/** Releases subscriptions created by RegisterBindings for this construction cycle. */
	virtual void UnRegisterBindings();

	/** Enabled flag read when the wrapper selects a visual state. */
	bool bIsEnabled = true;
};