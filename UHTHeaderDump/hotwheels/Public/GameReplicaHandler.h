#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsPredictorReplicaHandler -FallbackName=PhysicsPredictorReplicaHandler
#include "GameReplicaHandler.generated.h"

UCLASS(Blueprintable)
class UGameReplicaHandler : public UPhysicsPredictorReplicaHandler {
    GENERATED_BODY()
public:
    UGameReplicaHandler();

};

