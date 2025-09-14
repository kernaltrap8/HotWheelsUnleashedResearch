#pragma once
#include "CoreMinimal.h"
#include "CameraProperties.h"
#include "CameraSwitchedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FCameraSwitchedDelegate, const FCameraProperties&, NewCameraProperties);

