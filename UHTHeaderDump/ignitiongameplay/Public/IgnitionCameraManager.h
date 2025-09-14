#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncamera -ObjectName=IgnitionBaseCameraManager -FallbackName=IgnitionBaseCameraManager
#include "IgnitionCameraManager.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API AIgnitionCameraManager : public AIgnitionBaseCameraManager {
    GENERATED_BODY()
public:
    AIgnitionCameraManager(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void HandleVehicleRespawned(AIgnitionVehiclePawn* Sender);
    
};

