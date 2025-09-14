#pragma once
#include "CoreMinimal.h"
#include "EHardwareType.generated.h"

UENUM(BlueprintType)
enum class EHardwareType : uint8 {
    Default,
    Windows,
    XOne,
    XOneS,
    XOneScorpio,
    PS4,
    PS4Neo,
    PS4Neo4k,
    Switch,
    SwitchHandheld,
    Linux,
    Stadia,
};

