#pragma once
#include "CoreMinimal.h"
#include "OnChangedHDROnDeviceDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnChangedHDROnDevice, bool, bIsHdrActive);

