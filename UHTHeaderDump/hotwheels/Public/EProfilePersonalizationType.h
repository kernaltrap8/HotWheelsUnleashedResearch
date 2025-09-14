#pragma once
#include "CoreMinimal.h"
#include "EProfilePersonalizationType.generated.h"

UENUM(BlueprintType)
enum class EProfilePersonalizationType : uint8 {
    Background,
    Card,
    Icon,
    Tag,
};

