#pragma once
#include "CoreMinimal.h"
#include "ECameraLook.generated.h"

UENUM(BlueprintType)
namespace ECameraLook {
    enum Type {
        Forward,
        Backward,
        Orbit,
    };
}

