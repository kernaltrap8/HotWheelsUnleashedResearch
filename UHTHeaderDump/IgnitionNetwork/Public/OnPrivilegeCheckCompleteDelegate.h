#pragma once
#include "CoreMinimal.h"
#include "EBPUserPrivileges.h"
#include "OnPrivilegeCheckCompleteDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FOnPrivilegeCheckComplete, TEnumAsByte<EBPUserPrivileges::Type>, PrivilegeChecked, bool, bWasSuccessful, int32, LocalUserNum);

