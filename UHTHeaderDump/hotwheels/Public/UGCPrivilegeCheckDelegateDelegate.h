#pragma once
#include "CoreMinimal.h"
#include "UGCPrivilegeCheckDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FUGCPrivilegeCheckDelegate, bool, bCanUseUGC);

