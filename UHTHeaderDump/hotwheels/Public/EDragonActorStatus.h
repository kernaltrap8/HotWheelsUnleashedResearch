#pragma once
#include "CoreMinimal.h"
#include "EDragonActorStatus.generated.h"

UENUM(BlueprintType)
enum class EDragonActorStatus : uint8 {
    None,
    BeforeStart,
    WaitForButtonAnimation,
    AnimateButtons,
    Idle,
    Angry,
};

