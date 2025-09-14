#pragma once
#include "CoreMinimal.h"
#include "ESpiderWebPuddleStatus.generated.h"

UENUM(BlueprintType)
enum class ESpiderWebPuddleStatus : uint8 {
    In,
    Idle,
    Break,
    Out,
};

