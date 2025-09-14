#pragma once
#include "CoreMinimal.h"
#include "OwningPlayerDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOwningPlayerDelegate, bool, OwnsSession);

