#pragma once
#include "CoreMinimal.h"
#include "DeviceSelectionParams.h"
#include "OnDeviceDisconnectedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDeviceDisconnected, FDeviceSelectionParams, disconnectedParams);

