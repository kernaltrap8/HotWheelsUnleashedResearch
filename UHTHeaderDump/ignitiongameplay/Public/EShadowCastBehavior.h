#pragma once
#include "CoreMinimal.h"
#include "EShadowCastBehavior.generated.h"

UENUM(BlueprintType)
enum class EShadowCastBehavior : uint8 {
    DontBother,
    DefaultSubsetCasts,
    NoShadows,
    UseImpostorMesh,
    UseImpostorMeshAndCastShadows,
};

