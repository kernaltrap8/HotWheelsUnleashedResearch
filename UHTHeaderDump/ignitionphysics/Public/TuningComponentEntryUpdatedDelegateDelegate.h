#pragma once
#include "CoreMinimal.h"
#include "TuningComponentEntryUpdatedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FTuningComponentEntryUpdatedDelegate, FName, EntryId, float, EntryValue);

