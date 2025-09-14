#pragma once
#include "CoreMinimal.h"
#include "EIgnitionLayerType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionLayerType : uint8 {
    Background,
    Page,
    Overlay,
    Dialog,
    Count,
};

