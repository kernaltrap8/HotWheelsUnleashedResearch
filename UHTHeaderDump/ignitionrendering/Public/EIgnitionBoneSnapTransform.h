#pragma once
#include "CoreMinimal.h"
#include "EIgnitionBoneSnapTransform.generated.h"

UENUM(BlueprintType)
enum class EIgnitionBoneSnapTransform : uint8 {
    Scale,
    Rotation,
    Translation,
};

