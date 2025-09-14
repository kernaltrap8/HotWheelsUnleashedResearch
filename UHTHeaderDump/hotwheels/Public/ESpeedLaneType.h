#pragma once
#include "CoreMinimal.h"
#include "ESpeedLaneType.generated.h"

UENUM(BlueprintType)
enum class ESpeedLaneType : uint8 {
    Border,
    FirstLane,
    SecondLane,
    ThirdLane,
};

