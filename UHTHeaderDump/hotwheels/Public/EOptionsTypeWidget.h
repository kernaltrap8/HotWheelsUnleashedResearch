#pragma once
#include "CoreMinimal.h"
#include "EOptionsTypeWidget.generated.h"

UENUM(BlueprintType)
enum class EOptionsTypeWidget : uint8 {
    Switch,
    Slider,
    Check,
    EditableText,
    Title,
    Image,
    FixedSegments,
    InputAction,
};

