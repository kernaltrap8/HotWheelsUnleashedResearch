#pragma once
#include "CoreMinimal.h"
#include "EMassSpringMode.generated.h"

UENUM(BlueprintType)
enum class EMassSpringMode : uint8 {
    Cable,
    Net,
    Flag,
};

