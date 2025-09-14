#pragma once
#include "CoreMinimal.h"
#include "EWeatherParamType.generated.h"

UENUM(BlueprintType)
enum class EWeatherParamType : uint8 {
    Empty,
    Float,
    FloatCurve,
    Color,
    ColorCurve,
    AssetRef,
};

