#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SocketServerComponent -FallbackName=SocketServerComponent
#include "RemoteOptimizationServerComponent.generated.h"

class AIgnitionMarkerGroup;
class AIgnitionVehicleAIController;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API URemoteOptimizationServerComponent : public USocketServerComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool TestComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OffsetFromFinish;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ProtectionTimeout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ResampleInitialSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinimumResamplingFactor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableSimulationSpeedUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PhysicsFixedSubSteps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PhysicsFixedFrequency;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxTickRateOverride;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool DisableWorldRendering;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* Vehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionMarkerGroup* MarkerGroup;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehicleAIController* AIController;
    
public:
    URemoteOptimizationServerComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    bool SetupSplineData();
    
    UFUNCTION(BlueprintCallable)
    void SetupInitialRespawnHandler();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void RunAutoDrive();
    
    UFUNCTION(BlueprintCallable)
    void RespawnAtStartPosition();
    
    UFUNCTION(BlueprintCallable)
    void OnCollisionEvent();
    
    UFUNCTION(BlueprintCallable)
    void NotifySystemReady();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void InitialRespawnDone();
    
private:
    UFUNCTION(BlueprintCallable)
    void HandleVehicleStartRespawn(AIgnitionVehiclePawn* RespawnedVehicle);
    
    UFUNCTION(BlueprintCallable)
    void HandleVehicleRespawned(AIgnitionVehiclePawn* RespawnedVehicle);
    
};

