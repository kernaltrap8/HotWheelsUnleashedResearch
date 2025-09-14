#pragma once
#include "CoreMinimal.h"
#include "ERiderShapeType.generated.h"

UENUM(BlueprintType)
enum class ERiderShapeType : uint8 {
    None,
    Sphere,
    Capsule,
};

