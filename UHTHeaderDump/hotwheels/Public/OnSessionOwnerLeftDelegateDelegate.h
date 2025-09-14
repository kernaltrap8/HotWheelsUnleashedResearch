#pragma once
#include "CoreMinimal.h"
#include "EPlayerRole.h"
#include "OnSessionOwnerLeftDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnSessionOwnerLeftDelegate, const EPlayerRole, OwnerRole);

