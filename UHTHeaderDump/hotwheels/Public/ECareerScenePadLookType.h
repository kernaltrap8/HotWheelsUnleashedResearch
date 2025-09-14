#pragma once
#include "CoreMinimal.h"
#include "ECareerScenePadLookType.generated.h"

UENUM(BlueprintType)
enum class ECareerScenePadLookType : uint8 {
    Unknown,
    Secret,
    QuickRace,
    TimeAttack,
    BossRace,
    Reward,
};

