#pragma once
#include "CoreMinimal.h"
#include "ECharacterPhysicsStance.generated.h"

UENUM(BlueprintType)
enum class ECharacterPhysicsStance : uint8 {
    Standing,
    Prone,
    Supine,
    LeftSide,
    RightSide,
};

