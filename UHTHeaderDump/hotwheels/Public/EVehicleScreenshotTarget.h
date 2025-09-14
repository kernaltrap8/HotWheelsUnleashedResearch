#pragma once
#include "CoreMinimal.h"
#include "EVehicleScreenshotTarget.generated.h"

UENUM(BlueprintType)
enum class EVehicleScreenshotTarget : uint8 {
    EditorVehicle,
    Uploadvehicle,
};

