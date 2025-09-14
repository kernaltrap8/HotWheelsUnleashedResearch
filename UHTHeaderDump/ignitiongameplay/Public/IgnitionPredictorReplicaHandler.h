#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsPredictorReplicaHandler -FallbackName=PhysicsPredictorReplicaHandler
#include "IgnitionPredictorReplicaHandler.generated.h"

UCLASS(Blueprintable, Config=Engine)
class IGNITIONGAMEPLAY_API UIgnitionPredictorReplicaHandler : public UPhysicsPredictorReplicaHandler {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicateTireWear;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicateFuel;
    
public:
    UIgnitionPredictorReplicaHandler();

};

