#pragma once
#include "CoreMinimal.h"
#include "EFireParticlesType.generated.h"

UENUM(BlueprintType)
enum class EFireParticlesType : uint8 {
    Start,
    Finish,
    Holeshot,
};

