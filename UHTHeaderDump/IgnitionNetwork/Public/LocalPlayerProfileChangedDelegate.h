#pragma once
#include "CoreMinimal.h"
#include "BPUniqueNetId.h"
#include "LocalPlayerProfileChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FLocalPlayerProfileChanged, const FBPUniqueNetId&, PreviousUser, const FBPUniqueNetId&, NewUser);

