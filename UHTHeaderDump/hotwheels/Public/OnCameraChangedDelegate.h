#pragma once
#include "CoreMinimal.h"
#include "OnCameraChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnCameraChanged, const FText&, InCameraName);

