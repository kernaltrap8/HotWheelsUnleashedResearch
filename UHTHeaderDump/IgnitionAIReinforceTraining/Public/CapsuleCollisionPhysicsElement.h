#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsElement -FallbackName=PhysicsElement
#include "CapsuleCollisionPhysicsElement.generated.h"

UCLASS(Blueprintable)
class IGNITIONAIREINFORCETRAINING_API UCapsuleCollisionPhysicsElement : public UPhysicsElement {
    GENERATED_BODY()
public:
    UCapsuleCollisionPhysicsElement();

};

