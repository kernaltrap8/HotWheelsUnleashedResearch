#pragma once
#include "CoreMinimal.h"
#include "ECompetitorType.generated.h"

UENUM(BlueprintType)
enum class ECompetitorType : uint8 {
    Human,
    AI,
    Ghost,
};

