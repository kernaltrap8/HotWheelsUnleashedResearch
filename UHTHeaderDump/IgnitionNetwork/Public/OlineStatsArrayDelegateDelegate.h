#pragma once
#include "CoreMinimal.h"
#include "BPOnlineStatsRow.h"
#include "OlineStatsArrayDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOlineStatsArrayDelegate, const TArray<FBPOnlineStatsRow>&, Rows, int32, NumberOfRowsOnServer);

