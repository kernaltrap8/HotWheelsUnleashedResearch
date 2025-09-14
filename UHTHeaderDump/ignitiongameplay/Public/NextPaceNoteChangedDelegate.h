#pragma once
#include "CoreMinimal.h"
#include "NextPaceNoteChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FNextPaceNoteChanged, int32, NewPaceNote, int32, PreviousPaceNote);

