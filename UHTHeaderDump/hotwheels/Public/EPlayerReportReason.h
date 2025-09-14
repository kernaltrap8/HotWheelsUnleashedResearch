#pragma once
#include "CoreMinimal.h"
#include "EPlayerReportReason.generated.h"

UENUM(BlueprintType)
enum class EPlayerReportReason : uint8 {
    Invalid,
    Cheating,
    Griefing,
    Harassment,
    UnsportsmanlikeBehavior,
};

