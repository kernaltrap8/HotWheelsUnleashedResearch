#pragma once
#include "CoreMinimal.h"
#include "ETrackType.generated.h"

UENUM(BlueprintType)
enum class ETrackType : uint8 {
    None,
    OfficialTrack,
    ServerCustomTrack,
    LocalCustomTrack,
};

