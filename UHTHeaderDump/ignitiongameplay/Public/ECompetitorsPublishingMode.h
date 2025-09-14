#pragma once
#include "CoreMinimal.h"
#include "ECompetitorsPublishingMode.generated.h"

UENUM(BlueprintType)
enum class ECompetitorsPublishingMode : uint8 {
    ENone,
    EOtherCompetitorsOnly,
    ELocalCompetitorOnly,
    EAll,
};

