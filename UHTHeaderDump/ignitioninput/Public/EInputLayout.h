#pragma once
#include "CoreMinimal.h"
#include "EInputLayout.generated.h"

UENUM(BlueprintType)
enum class EInputLayout : uint8 {
    LAYOUT_XBOXONE,
    LAYOUT_PS4,
    LAYOUT_SWITCH,
    LAYOUT_SWITCH_PRO,
    LAYOUT_SWITCH_LEFT_HORIZONTAL,
    LAYOUT_SWITCH_LEFT_VERTICAL,
    LAYOUT_SWITCH_RIGHT_HORIZONTAL,
    LAYOUT_SWITCH_RIGHT_VERTICAL,
    LAYOUT_STEAM,
    LAYOUT_STADIA,
    LAYOUT_PS5,
    LAYOUT_XSX,
};

