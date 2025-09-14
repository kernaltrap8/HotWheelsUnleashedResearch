#pragma once
#include "CoreMinimal.h"
#include "BikeInputFallenDelegateDelegate.generated.h"

class UBikeInputHandler;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FBikeInputFallenDelegate, UBikeInputHandler*, Sender);

