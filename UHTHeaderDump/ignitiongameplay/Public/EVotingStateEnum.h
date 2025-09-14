#pragma once
#include "CoreMinimal.h"
#include "EVotingStateEnum.generated.h"

UENUM(BlueprintType)
enum class EVotingStateEnum : uint8 {
    None,
    Started,
    Ended,
};

