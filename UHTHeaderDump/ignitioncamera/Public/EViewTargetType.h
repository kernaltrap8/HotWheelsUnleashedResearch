#pragma once
#include "CoreMinimal.h"
#include "EViewTargetType.generated.h"

UENUM(BlueprintType)
enum class EViewTargetType : uint8 {
    ENone,
    EActor,
    ELevelSequence,
    EReplaySequence,
};

