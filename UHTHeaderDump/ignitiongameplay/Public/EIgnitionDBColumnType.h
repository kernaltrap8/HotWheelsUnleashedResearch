#pragma once
#include "CoreMinimal.h"
#include "EIgnitionDBColumnType.generated.h"

UENUM(BlueprintType)
namespace EIgnitionDBColumnType {
    enum Type {
        Integer,
        Float,
        String,
        Unknown,
    };
}

