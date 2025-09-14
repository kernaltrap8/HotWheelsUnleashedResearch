#pragma once
#include "CoreMinimal.h"
#include "EActivityOjectiveStatus.generated.h"

UENUM(BlueprintType)
enum class EActivityOjectiveStatus : uint8 {
    ENone,
    EFailed,
    EAchieved,
};

