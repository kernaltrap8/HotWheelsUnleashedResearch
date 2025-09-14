#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsElement -FallbackName=PhysicsElement
#include "RaceObstacleProvider.generated.h"

class UBikeInputHandler;
class UPhysicsVehicle;

UCLASS(Blueprintable)
class IGNITIONAIREINFORCE_API URaceObstacleProvider : public UPhysicsElement {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UPhysicsVehicle*> VEHICLES;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UBikeInputHandler*> InputHandlers;
    
public:
    URaceObstacleProvider();

};

