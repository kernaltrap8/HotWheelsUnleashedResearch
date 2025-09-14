#pragma once
#include "CoreMinimal.h"
#include "BPUniqueNetId.h"
#include "BPLoginCompleteDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FBPLoginComplete, int32, LocalUserNum, bool, bWasSuccessful, const FBPUniqueNetId&, UserId, const FString&, Error);

