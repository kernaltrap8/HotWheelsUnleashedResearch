#pragma once
#include "CoreMinimal.h"
#include "ECapsuleCollisionType.h"
#include "CapsuleCollisionDelegateDelegate.generated.h"

class UCapsuleForCollisions;

UDELEGATE() DECLARE_DYNAMIC_MULTICAST_DELEGATE_ThreeParams(FCapsuleCollisionDelegate, const UCapsuleForCollisions*, FirstCollidingCapsule, const UCapsuleForCollisions*, SecondCollidingCapsule, const ECapsuleCollisionType, FrontOrRear);

