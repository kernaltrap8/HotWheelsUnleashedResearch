#pragma once
#include "CoreMinimal.h"
#include "ESharkToothState.generated.h"

UENUM(BlueprintType)
enum class ESharkToothState : uint8 {
    Normal,
    Breaking,
    Broken,
    Growing,
};

