#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "TriggerAreaAction.h"
#include "IgnitionAreaTriggerActor.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionAreaTriggerActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName TriggerId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VehicleSpeedThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTriggerAreaAction> TriggerActions;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* VehicleToCheck;
    
public:
    AIgnitionAreaTriggerActor(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void OnButtonReleased(FName InActionName);
    
    UFUNCTION(BlueprintCallable)
    void OnButtonPressed(FName InActionName);
    
};

