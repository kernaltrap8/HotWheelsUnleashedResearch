#pragma once
#include "CoreMinimal.h"
#include "EColorAssignmentType.generated.h"

UENUM(BlueprintType)
enum class EColorAssignmentType : uint8 {
    SlotDefault,
    VariantDefault,
    CustomColor,
};

