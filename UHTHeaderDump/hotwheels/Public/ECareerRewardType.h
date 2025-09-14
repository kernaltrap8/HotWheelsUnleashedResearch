#pragma once
#include "CoreMinimal.h"
#include "ECareerRewardType.generated.h"

UENUM(BlueprintType)
enum class ECareerRewardType : uint8 {
    NONE,
    Coins,
    Gears,
    BlindBoxes,
    Track,
    Vehicle,
    EnvironmentVariant,
    PlayerTag,
    TrackModule,
    COUNT,
};

