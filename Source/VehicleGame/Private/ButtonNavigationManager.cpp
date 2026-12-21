#include "ButtonNavigationManager.h"
#include "UI/Buttons/PrimitiveButton.h"
#include "UI/Menus/PrimitiveScreen.h"
#if WITH_EDITOR
#include "UObject/ObjectSaveContext.h"
#endif

bool FButtonNavigationEntry::IsValid() const
{
	return ::IsValid(Button) && Row >= 0 && Column >= 0;
}





#if WITH_EDITOR
void UButtonNavigationManager::PreSave(FObjectPreSaveContext SaveContext)
{
	Super::PreSave(SaveContext);
	
	for (TArray<FButtonNavigationEntry>::TIterator It = CommonButtons.CreateIterator(); It; ++It)
	{
	}

	for (TArray<FButtonNavigationEntry>::TIterator It = TabButtons.CreateIterator(); It; ++It)
	{
		if (!It->IsValid())
		{
			It.RemoveCurrent();
		}
	}
}
#endif