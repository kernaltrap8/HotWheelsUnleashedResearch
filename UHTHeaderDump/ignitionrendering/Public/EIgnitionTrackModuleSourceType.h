#pragma once
#include "CoreMinimal.h"
#include "EIgnitionTrackModuleSourceType.generated.h"

UENUM(BlueprintType)
enum class EIgnitionTrackModuleSourceType : uint8 {
    Tool,
    Mesh,
    Heightmap,
};

