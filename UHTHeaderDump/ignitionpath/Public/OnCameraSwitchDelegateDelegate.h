#pragma once
#include "CoreMinimal.h"
#include "OnCameraSwitchDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCameraSwitchDelegate, int32, CameraIndex);

