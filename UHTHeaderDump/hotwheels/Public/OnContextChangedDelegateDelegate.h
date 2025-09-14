#pragma once
#include "CoreMinimal.h"
#include "OnContextChangedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnContextChangedDelegate, const FName&, NewContext);

