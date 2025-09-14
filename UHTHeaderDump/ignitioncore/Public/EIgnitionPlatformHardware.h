#pragma once
#include "CoreMinimal.h"
#include "EIgnitionPlatformHardware.generated.h"

UENUM(BlueprintType)
enum class EIgnitionPlatformHardware : uint8 {
    Windows,
    XboxOne,
    XboxOneS,
    XboxOneScorpio,
    PS4,
    PS4Neo,
    Switch,
    Linux,
    Stadia,
    PS5,
    XSXLockhart,
    XSXAnaconda,
    XboxOneLockhart,
    XboxOneAnaconda,
    Unknown,
};

