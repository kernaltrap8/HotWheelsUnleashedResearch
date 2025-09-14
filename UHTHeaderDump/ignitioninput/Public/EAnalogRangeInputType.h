#pragma once
#include "CoreMinimal.h"
#include "EAnalogRangeInputType.generated.h"

UENUM(BlueprintType)
enum class EAnalogRangeInputType : uint8 {
    ANALOGINPUT_THROTTLE,
    ANALOGINPUT_BRAKE,
    ANALOGINPUT_CLUTCH,
    ANALOGINPUT_HANDBRAKE,
};

