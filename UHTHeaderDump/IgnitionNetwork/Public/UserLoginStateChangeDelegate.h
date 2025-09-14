#pragma once
#include "CoreMinimal.h"
#include "UserLoginStateChangeDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUserLoginStateChange, int32, LocalUserIndex);

