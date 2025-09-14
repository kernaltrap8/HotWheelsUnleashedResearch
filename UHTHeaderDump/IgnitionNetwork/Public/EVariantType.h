#pragma once
#include "CoreMinimal.h"
#include "EVariantType.generated.h"

UENUM(BlueprintType)
namespace EVariantType {
    enum Type {
        Empty,
        String,
        Int,
        Bool,
        Float,
        LongLong,
    };
}

