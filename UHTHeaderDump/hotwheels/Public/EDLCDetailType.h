#pragma once
#include "CoreMinimal.h"
#include "EDLCDetailType.generated.h"

UENUM(BlueprintType)
enum class EDLCDetailType : uint8 {
    None,
    PlayerProfileIcon,
    PlayerProfileBackground,
    PlayerProfileCardBackground,
    PlayerProfileTag,
    Vehicle,
    Environment,
    EnvironmentVariant,
    Track,
    TrackModule,
};

