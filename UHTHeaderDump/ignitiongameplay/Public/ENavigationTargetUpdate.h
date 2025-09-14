#pragma once
#include "CoreMinimal.h"
#include "ENavigationTargetUpdate.generated.h"

UENUM(BlueprintType)
enum class ENavigationTargetUpdate : uint8 {
    Add,
    Remove,
    Update,
};

