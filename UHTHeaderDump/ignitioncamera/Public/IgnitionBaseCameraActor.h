#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=HitResult -FallbackName=HitResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
#include "VehicleHitDelegate.h"
#include "IgnitionBaseCameraActor.generated.h"

class APhysicsVehiclePawn;
class UIgnitionComponentsStateManager;

UCLASS(Blueprintable)
class IGNITIONCAMERA_API AIgnitionBaseCameraActor : public AActor, public IIgnitionRespawnable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    APhysicsVehiclePawn* OwnerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionComponentsStateManager* ComponentsStateManager;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleHit OnVehicleHit;
    
    AIgnitionBaseCameraActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void HitBegin(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable)
    void EnableComponents(bool bEnable);
    

    // Fix for true pure virtual functions not being implemented
};

