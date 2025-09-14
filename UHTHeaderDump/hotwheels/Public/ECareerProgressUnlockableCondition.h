#pragma once
#include "CoreMinimal.h"
#include "ECareerProgressUnlockableCondition.generated.h"

UENUM(BlueprintType)
enum class ECareerProgressUnlockableCondition : uint8 {
    None,
    BossRace,
    UnleashedCompleted,
};

