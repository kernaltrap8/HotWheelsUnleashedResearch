#pragma once
#include "CoreMinimal.h"
#include "EFakeGravityType.generated.h"

UENUM(BlueprintType)
enum class EFakeGravityType : uint8 {
    TowardSpline,
    TowardGround,
};

