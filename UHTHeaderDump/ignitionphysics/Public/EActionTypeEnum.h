#pragma once
#include "CoreMinimal.h"
#include "EActionTypeEnum.generated.h"

UENUM(BlueprintType)
enum class EActionTypeEnum : uint8 {
    AE_Modulate,
    AE_Toggle,
};

