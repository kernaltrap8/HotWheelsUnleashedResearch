#pragma once
#include "CoreMinimal.h"
#include "OnTextEntryModeChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnTextEntryModeChangedDelegate, bool, IsInEditMode);

