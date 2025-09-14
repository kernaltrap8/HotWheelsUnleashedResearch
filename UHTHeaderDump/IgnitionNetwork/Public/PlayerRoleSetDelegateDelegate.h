#pragma once
#include "CoreMinimal.h"
#include "PlayerRoleSetDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FPlayerRoleSetDelegate, const FString&, PlayerUniqueNetId, bool, RoleAssignedSuccesfully);

