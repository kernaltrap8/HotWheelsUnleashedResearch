#pragma once
#include "CoreMinimal.h"
#include "EStatisticsEventType.generated.h"

UENUM(BlueprintType)
enum class EStatisticsEventType : uint8 {
    None,
    FullSync,
};

