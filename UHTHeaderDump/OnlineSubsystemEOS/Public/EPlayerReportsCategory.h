#pragma once
#include "CoreMinimal.h"
#include "EPlayerReportsCategory.generated.h"

UENUM(BlueprintType)
enum class EPlayerReportsCategory : uint8 {
    Invalid,
    Cheating,
    Exploiting,
    OffensiveProfile,
    VerbalAbuse,
    Scamming,
    Spamming,
    Other,
};

