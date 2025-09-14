#pragma once
#include "CoreMinimal.h"
#include "ActionDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FActionDelegate, const FString&, Action, const FString&, Parameter);

