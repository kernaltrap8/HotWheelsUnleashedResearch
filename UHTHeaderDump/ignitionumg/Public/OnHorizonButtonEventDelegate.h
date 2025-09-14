#pragma once
#include "CoreMinimal.h"
#include "OnHorizonButtonEventDelegate.generated.h"

class UHorizonButton;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnHorizonButtonEvent, UHorizonButton*, Button);

