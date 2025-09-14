#pragma once
#include "CoreMinimal.h"
#include "EIgnitionPlatform.generated.h"

UENUM(BlueprintType)
enum class EIgnitionPlatform : uint8 {
    Windows,
    PS4,
    XboxOne,
    Switch,
    Linux,
    Stadia,
    PS5,
    XSX,
    All,
};

