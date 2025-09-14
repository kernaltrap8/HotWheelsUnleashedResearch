#pragma once
#include "CoreMinimal.h"
#include "ERiderFallTypeEnum.generated.h"

UENUM(BlueprintType)
enum class ERiderFallTypeEnum : uint8 {
    VE_None,
    VE_Unspecified,
    VE_HighSide,
    VE_LowSide,
};

