#pragma once
#include "CoreMinimal.h"
#include "EDinopultStatus.generated.h"

UENUM(BlueprintType)
enum class EDinopultStatus : uint8 {
    None,
    IdleDown,
    WarnDown,
    MoveUp,
    IdleUp,
    MoveDown,
};

