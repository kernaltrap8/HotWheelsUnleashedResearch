#pragma once
#include "CoreMinimal.h"
#include "ETrailShaderMode.generated.h"

UENUM(BlueprintType)
enum class ETrailShaderMode : uint8 {
    TRAIL_SHADER_DEFAULT,
    TRAIL_SHADER_1,
    TRAIL_SHADER_2,
    TRAIL_SHADER_3,
};

