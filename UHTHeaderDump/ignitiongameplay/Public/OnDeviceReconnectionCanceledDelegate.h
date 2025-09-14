#pragma once
#include "CoreMinimal.h"
#include "DeviceSelectionParams.h"
#include "OnDeviceReconnectionCanceledDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDeviceReconnectionCanceled, FDeviceSelectionParams, disconnectedParams);

