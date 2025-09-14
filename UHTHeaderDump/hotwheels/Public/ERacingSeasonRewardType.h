#pragma once
#include "CoreMinimal.h"
#include "ERacingSeasonRewardType.generated.h"

UENUM(BlueprintType)
enum class ERacingSeasonRewardType : uint8 {
    None,
    Coins,
    Gears,
    Vehicle,
    ProfileBackground,
    ProfileCardBackground,
    ProfileIcon,
    ProfileTag,
    BasementSinglePoster,
    BasementWalls,
    BasementFloor,
    BasementDoor,
    BasementSofa,
    BasementPosters,
    BasementSmallAsset,
};

