#pragma once
#include "CoreMinimal.h"
#include "ETornadoActorStatus.generated.h"

UENUM(BlueprintType)
enum class ETornadoActorStatus : uint8 {
    Idle,
    Moving,
    Capturing,
    Removing,
};

