#pragma once
#include "CoreMinimal.h"
#include "EGeneratorCompetitionType.generated.h"

UENUM(BlueprintType)
enum class EGeneratorCompetitionType : uint8 {
    ENone,
    ETimeTrial,
    ERace,
};

