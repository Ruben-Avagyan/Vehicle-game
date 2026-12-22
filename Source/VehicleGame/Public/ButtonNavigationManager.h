#pragma once

#include "UObject/Object.h"
#include "ButtonNavigationManager.generated.h"

class UPrimitiveButton;
class UPrimitiveScreen;

/** Associates a button with a position in a navigation grid. */
USTRUCT(Blueprintable)
struct FButtonNavigationEntry
{
	GENERATED_BODY()
	
	/** Returns true when the button is valid and both coordinates are nonnegative. */
	bool IsValid() const;

	/** Button referenced by this grid entry. */
	UPROPERTY(EditDefaultsOnly)
	TObjectPtr<UPrimitiveButton> Button;
	/** Zero-based row, or INDEX_NONE until assigned. */
	UPROPERTY(EditDefaultsOnly)
	int32 Row = INDEX_NONE;
	/** Zero-based column, or INDEX_NONE until assigned. */
	UPROPERTY(EditDefaultsOnly)
	int32 Column = INDEX_NONE;
};

/** Stores navigation entries and checks tab entries during an editor save. */
UCLASS()
class UButtonNavigationManager : public UObject
{
	GENERATED_BODY()
	

protected:
	
	/** General button entries retained as authored by the current save hook. */
	UPROPERTY(EditDefaultsOnly)
	TArray<FButtonNavigationEntry> CommonButtons;
	/** Tab entries from which the editor save hook removes invalid records. */
	UPROPERTY(EditDefaultsOnly)
	TArray<FButtonNavigationEntry> TabButtons;

	/** Screen reference reserved for navigation ownership. */
	UPROPERTY()
	TObjectPtr<UPrimitiveScreen> Parent;
	

	
	
	
#if WITH_EDITOR
public:
	/**
	 * Removes invalid tab entries before saving the manager in the editor.
	 * @param SaveContext Context supplied by the editor for this save operation.
	 */
	virtual void PreSave(FObjectPreSaveContext SaveContext) override;
#endif	
};
