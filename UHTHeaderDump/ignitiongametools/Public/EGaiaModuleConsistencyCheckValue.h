#pragma once
#include "CoreMinimal.h"
#include "EGaiaModuleConsistencyCheckValue.generated.h"

UENUM(BlueprintType)
enum class EGaiaModuleConsistencyCheckValue : uint8 {
    EOk,
    EWarning,
    EError,
    EFatal,
    ECount,
};

