#pragma once
#include "CoreMinimal.h"
#include "EInteractiveObjectType.generated.h"

UENUM(BlueprintType)
enum class EInteractiveObjectType : uint8 {
    EInteractiveObjectSelectionCursor,
    EInteractiveObjectDefault,
};

