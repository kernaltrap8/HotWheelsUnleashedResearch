#pragma once
#include "CoreMinimal.h"
#include "ERootBoneBehaviour.generated.h"

UENUM(BlueprintType)
enum class ERootBoneBehaviour : uint8 {
    DoNothing,
    CharacterBasis,
    SpineBasis,
    FixedTransform,
};

