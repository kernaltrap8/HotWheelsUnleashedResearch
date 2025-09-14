#pragma once
#include "CoreMinimal.h"
#include "EOptionConstraintApplyRule.generated.h"

UENUM(BlueprintType)
enum class EOptionConstraintApplyRule : uint8 {
    Always,
    OnLoadOptions,
    OnUserChange,
    Never,
};

