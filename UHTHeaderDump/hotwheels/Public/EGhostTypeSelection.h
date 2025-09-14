#pragma once
#include "CoreMinimal.h"
#include "EGhostTypeSelection.generated.h"

UENUM(BlueprintType)
enum class EGhostTypeSelection : uint8 {
    None,
    PersonalGhost,
    LeaderboardGhost,
};

