#pragma once

#include "UObject/Object.h"
#include "ButtonNavigationManager.generated.h"

class UPrimitiveButton;
class UPrimitiveScreen;

USTRUCT(Blueprintable)
struct FButtonNavigationEntry
{
	GENERATED_BODY()
	
	bool IsValid() const;

	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UPrimitiveButton> Button;
	UPROPERTY(EditDefaultsOnly)
	int32 Row = INDEX_NONE;
	UPROPERTY(EditDefaultsOnly)
	int32 Column = INDEX_NONE;
};

UCLASS()
class UButtonNavigationManager : public UObject
{
	GENERATED_BODY()
	

protected:
	
	UPROPERTY(EditDefaultsOnly)
	TArray<FButtonNavigationEntry> CommonButtons;
	UPROPERTY(EditDefaultsOnly)
	TArray<FButtonNavigationEntry> TabButtons;

	UPROPERTY()
	TObjectPtr<UPrimitiveScreen> Parent;
	

	
	
	
#if WITH_EDITOR
public:
	virtual void PreSave(FObjectPreSaveContext SaveContext) override;
#endif	
};
