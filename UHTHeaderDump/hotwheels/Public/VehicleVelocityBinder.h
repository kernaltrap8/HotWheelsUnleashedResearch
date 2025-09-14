#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionaudio -ObjectName=IgnitionAudioFlexBinder -FallbackName=IgnitionAudioFlexBinder
#include "VehicleVelocityBinder.generated.h"

class UPhysicsVehicle;

UCLASS(Blueprintable, CollapseCategories, EditInlineNew)
class UVehicleVelocityBinder : public UIgnitionAudioFlexBinder {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UPhysicsVehicle* PhysicsVehicle;
    
public:
    UVehicleVelocityBinder();

};

