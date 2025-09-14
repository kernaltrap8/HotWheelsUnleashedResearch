#pragma once
#include "CoreMinimal.h"
#include "DeviceAssociationData.h"
#include "OnDeviceReconnectedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDeviceReconnected, FDeviceAssociationData, reconnectedParams);

