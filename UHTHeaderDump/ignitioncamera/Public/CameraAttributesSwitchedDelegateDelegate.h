#pragma once
#include "CoreMinimal.h"
#include "IgnitionCameraAttributes.h"
#include "CameraAttributesSwitchedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCameraAttributesSwitchedDelegate, const FIgnitionCameraAttributes&, NewCameraAttributes);

