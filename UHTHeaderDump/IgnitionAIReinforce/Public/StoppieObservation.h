#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=Observation -FallbackName=Observation
#include "StoppieObservation.generated.h"

class UPhysicsVehicleSuspension;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCE_API UStoppieObservation : public UObservation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicsVehicleSuspension* RearSuspension;
    
public:
    UStoppieObservation();

};

