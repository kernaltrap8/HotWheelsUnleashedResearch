#pragma once
#include "CoreMinimal.h"
#include "PrivilegeResultDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FPrivilegeResult, const int32&, Result);

