#pragma once
#include "CoreMinimal.h"
#include "ECapsuleCollisionType.generated.h"

UENUM()
enum class ECapsuleCollisionType : int32 {
    FrontCollision,
    RearCollision,
};

