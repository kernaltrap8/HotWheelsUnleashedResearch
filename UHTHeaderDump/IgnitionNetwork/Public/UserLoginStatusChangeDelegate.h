#pragma once
#include "CoreMinimal.h"
#include "BPUniqueNetId.h"
#include "EBPLoginStatus.h"
#include "UserLoginStatusChangeDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_FourParams(FUserLoginStatusChange, int32, LocalUserIndex, TEnumAsByte<EBPLoginStatus::Type>, OldStatus, TEnumAsByte<EBPLoginStatus::Type>, NewStatus, const FBPUniqueNetId&, NewId);

