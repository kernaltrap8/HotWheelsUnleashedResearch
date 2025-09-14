#pragma once
#include "CoreMinimal.h"
#include "EHoudiniAttributes.generated.h"

UENUM(BlueprintType)
enum EHoudiniAttributes {
    HOUDINI_ATTR_BEGIN,
    Position = HOUDINI_ATTR_BEGIN,
    Normal,
    Time,
    POINTID,
    Life,
    Color,
    Alpha,
    Velocity,
    Type,
    Impulse,
    AGE,
    HOUDINI_ATTR_SIZE,
    HOUDINI_ATTR_END = AGE,
};

