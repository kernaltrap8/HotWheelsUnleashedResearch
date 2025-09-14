#pragma once
#include "CoreMinimal.h"
#include "EHandleUnloadMode.generated.h"

UENUM(BlueprintType)
enum class EHandleUnloadMode : uint8 {
    EHUM_Everything,
    EHUM_Small,
    EHUM_Big,
};

