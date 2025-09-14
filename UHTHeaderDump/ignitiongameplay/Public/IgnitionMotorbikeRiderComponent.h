#pragma once
#include "CoreMinimal.h"
#include "IgnitionMotorbikeRider.h"
#include "IgnitionRiderComponent.h"
#include "IgnitionMotorbikeRiderComponent.generated.h"

class UIgnitionVehicleMovementComponent;
class UMotorbikeInputHandler;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionMotorbikeRiderComponent : public UIgnitionRiderComponent, public IIgnitionMotorbikeRider {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UMotorbikeInputHandler* MotorbikeInputHandler;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleMovementComponent* VehicleMovementComponent;
    
public:
    UIgnitionMotorbikeRiderComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

