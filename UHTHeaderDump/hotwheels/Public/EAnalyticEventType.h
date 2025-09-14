#pragma once
#include "CoreMinimal.h"
#include "EAnalyticEventType.generated.h"

UENUM(BlueprintType)
enum class EAnalyticEventType : uint8 {
    TrackCollision,
    AICollision,
    SpiderTrap,
    ManualRespawn,
    AutoRespawn,
    BoostUsed,
    LeaderboardPosition,
    MetersGapSecondPosition,
    WrongDirectionTime,
    OutOfSplineTime,
    TotalRaceTime,
    Count,
};

