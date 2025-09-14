#pragma once
#include "CoreMinimal.h"
#include "ERespawnPointStatus.generated.h"

UENUM(BlueprintType)
enum class ERespawnPointStatus : uint8 {
    None,
    ValidDefault,
    InvalidBorder,
    InvalidCurvature,
    InvalidLongBank,
    InvalidLatBank,
    IOForcedInvalid,
    IOForcedValid,
    InvalidInvisible,
    InvalidSplitJoin,
    InvalidJump,
    InvalidEnvObstacle,
};

