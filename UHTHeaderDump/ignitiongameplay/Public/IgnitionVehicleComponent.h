#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionContactProvider -FallbackName=IgnitionContactProvider
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionCustomizationElement -FallbackName=IgnitionCustomizationElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionVehicle -FallbackName=IgnitionVehicle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionVehicleInfo -FallbackName=IgnitionVehicleInfo
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "VehicleRespawnedDelegateDelegate.h"
#include "IgnitionVehicleComponent.generated.h"

class AActor;
class AIgnitionVehiclePawn;
class UCurveFloat;
class UIgnitionVehicleMovementComponent;
class USettingsLevelHandler;
class USplineTracker;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionVehicleComponent : public USceneComponent, public IIgnitionVehicle, public IIgnitionContactProvider, public IIgnitionCustomizationElement, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleRespawnedDelegate VehicleRespawnedEvent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    FIgnitionVehicleInfo VehicleInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PilotSocketName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveFloat* WheelRotationCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UIgnitionVehicleMovementComponent> VehicleMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Export, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<USplineTracker> SplineComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* PilotActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bTraceAirborneDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AirborneSocketName;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    USettingsLevelHandler* performanceHandler;
    
public:
    UIgnitionVehicleComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void Uninitialize();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnVehiclePawnRespawned(AIgnitionVehiclePawn* Sender);
    
public:
    UFUNCTION(BlueprintCallable)
    void Initialize();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetSplinePosition(float Offset) const;
    
    UFUNCTION(BlueprintCallable)
    AActor* GetPilotActor();
    
    UFUNCTION(BlueprintCallable)
    void DetachPilot(AActor* InPilot);
    
    UFUNCTION(BlueprintCallable)
    void AttachPilot(AActor* InPilot);
    
    UFUNCTION(BlueprintCallable)
    void AssignPilot(AActor* InPilot);
    

    // Fix for true pure virtual functions not being implemented
};

