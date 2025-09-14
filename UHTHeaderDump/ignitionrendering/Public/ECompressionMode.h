#pragma once
#include "CoreMinimal.h"
#include "ECompressionMode.generated.h"

UENUM(BlueprintType)
enum class ECompressionMode : uint8 {
    BASECOLOR,
    PBR,
    NORMAL,
    AOMASK,
};

