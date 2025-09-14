#pragma once
#include "CoreMinimal.h"
#include "ESplitDeviatorActorStatus.generated.h"

UENUM(BlueprintType)
enum class ESplitDeviatorActorStatus : uint8 {
    None,
    RotationLtoR,
    RotationRtoL,
    WaitL,
    WaitR,
};

