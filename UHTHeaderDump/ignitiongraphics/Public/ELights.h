#pragma once
#include "CoreMinimal.h"
#include "ELights.generated.h"

UENUM(BlueprintType)
namespace ELights {
    enum Type {
        Off,
        Day,
        Night,
    };
}

