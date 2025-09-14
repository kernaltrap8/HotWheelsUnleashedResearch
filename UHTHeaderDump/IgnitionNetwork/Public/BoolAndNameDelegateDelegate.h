#pragma once
#include "CoreMinimal.h"
#include "BoolAndNameDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FBoolAndNameDelegate, bool, Value, const FName&, NameParam);

