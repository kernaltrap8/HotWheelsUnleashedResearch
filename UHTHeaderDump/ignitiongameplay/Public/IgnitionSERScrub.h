#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERScrub.generated.h"

class AIgnitionVehiclePawn;
class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERScrub : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* VehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
public:
    UIgnitionSERScrub();

private:
    UFUNCTION(BlueprintCallable)
    void OnVehicleRespawn(AIgnitionVehiclePawn* InVehiclePawn);
    
};

