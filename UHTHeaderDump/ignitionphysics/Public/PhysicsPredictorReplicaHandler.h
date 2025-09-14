#pragma once
#include "CoreMinimal.h"
#include "ReplicaHandler.h"
#include "VehicleActions.h"
#include "PhysicsPredictorReplicaHandler.generated.h"

class UPhysicsVehiclePredictor;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONPHYSICS_API UPhysicsPredictorReplicaHandler : public UReplicaHandler {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicateLateralWeightInput;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicateLongitudinalWeightInput;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bReplicateRiderPositionInput;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehiclePredictor* PhysicsVehiclePredictor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleActions Actions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PredictionValid;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CollisionTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint8 RespawnEpoch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FreezeTimeStamp;
    
public:
    UPhysicsPredictorReplicaHandler();

};

