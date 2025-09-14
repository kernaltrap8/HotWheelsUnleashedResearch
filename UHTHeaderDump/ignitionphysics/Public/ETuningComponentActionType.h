#pragma once
#include "CoreMinimal.h"
#include "ETuningComponentActionType.generated.h"

UENUM(BlueprintType)
enum class ETuningComponentActionType : uint8 {
    Modulate,
    Toggle,
};

