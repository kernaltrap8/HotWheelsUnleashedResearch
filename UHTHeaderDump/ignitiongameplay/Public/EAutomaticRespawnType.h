#pragma once
#include "CoreMinimal.h"
#include "EAutomaticRespawnType.generated.h"

UENUM(BlueprintType)
enum class EAutomaticRespawnType : uint8 {
    Fall,
    Block,
    WrongWay,
    None,
};

