#pragma once
#include "CoreMinimal.h"
#include "BikeFallenDelegateDelegate.generated.h"

class UIgnitionBikeComponent;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FBikeFallenDelegate, UIgnitionBikeComponent*, Sender, FName, FallType);

