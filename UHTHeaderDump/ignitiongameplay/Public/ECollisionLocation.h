#pragma once
#include "CoreMinimal.h"
#include "ECollisionLocation.generated.h"

UENUM(BlueprintType)
enum ECollisionLocation {
    CollisionLocationInit,
    CollisionFront,
    CollisionRear,
    CollisionLeft = 4,
    CollisionFrontLeft,
    CollisionRearLeft,
    CollisionRight = 8,
    CollisionFrontRight,
    CollisionRearRight,
};

