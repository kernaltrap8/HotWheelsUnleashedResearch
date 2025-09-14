#pragma once
#include "CoreMinimal.h"
#include "ETextureCompressionType.generated.h"

UENUM(BlueprintType)
enum class ETextureCompressionType : uint8 {
    TC_PNG,
    TC_JPEG,
    TC_GJPEG,
    TC_BMP,
    TC_ICO,
    TC_EXR,
    TC_ICNS,
    TC_NONE,
};

