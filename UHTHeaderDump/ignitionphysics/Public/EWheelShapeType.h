#pragma once
#include "CoreMinimal.h"
#include "EWheelShapeType.generated.h"

UENUM(BlueprintType)
enum class EWheelShapeType : uint8 {
    None,
    Box,
    Capsule,
    TransverseCapsule,
};

