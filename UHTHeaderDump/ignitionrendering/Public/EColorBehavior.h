#pragma once
#include "CoreMinimal.h"
#include "EColorBehavior.generated.h"

UENUM(BlueprintType)
enum class EColorBehavior : uint8 {
    CB_Override,
    CB_Multiply,
};

