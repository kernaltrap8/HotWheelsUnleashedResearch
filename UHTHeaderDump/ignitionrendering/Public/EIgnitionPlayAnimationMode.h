#pragma once
#include "CoreMinimal.h"
#include "EIgnitionPlayAnimationMode.generated.h"

UENUM(BlueprintType)
enum class EIgnitionPlayAnimationMode : uint8 {
    kFireAndForget,
    kFireOnceAndForget,
    kLoopWhile,
};

