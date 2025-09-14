#pragma once
#include "CoreMinimal.h"
#include "ECareerPadType.generated.h"

UENUM(BlueprintType)
enum class ECareerPadType : uint8 {
    UNINITIALIZED,
    NAVIGATION,
    REWARD,
    EVENT,
};

