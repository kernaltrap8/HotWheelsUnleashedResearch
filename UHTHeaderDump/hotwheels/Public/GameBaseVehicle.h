#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=PerPlatformInt -FallbackName=PerPlatformInt
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=ESplineTrackRefPointMode -FallbackName=ESplineTrackRefPointMode
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionVehiclePawn -FallbackName=IgnitionVehiclePawn
#include "Templates/SubclassOf.h"
#include "VehiclePowerUpExtActivateParams.h"
#include "GameBaseVehicle.generated.h"

class ATrackEditor;
class UArcadeBoostVehicleElement;
class UBillboardComponent;
class UGameAntiTrollComponent;
class UGameAutomaticRespawnComponent;
class UGameCurveFollower;
class UGameManualRespawnComponent;
class UGameVehicleDirtComponent;
class UGameVehicleRaceStatsComponent;
class UGravityChangerVehicleElement;
class UIgnitionGaugeLogicWidget;
class UIgnitionVehiclePhysicsSetup;
class ULapCurveFollower;
class UPhysicalMaterial;
class UPowerUpTuningHelperComponent;
class UPowerUpVehicleElement;
class URacelineHUD;
class URespawnCoordinatorComponent;
class USpiderVehicleComponent;
class UStartingGridShakeVehicleElement;
class UTuningComponent;
class UVehicleBoostHUDLogicComponent;
class UVehicleChargedStartingGridComponent;
class UVehicleCheckpointComponent;
class UVehicleParticlesSpawnerComponent;
class UVehicleRespawnPointComponent;
class UVehicleTimedStartingGridComponent;

UCLASS(Blueprintable)
class AGameBaseVehicle : public AIgnitionVehiclePawn {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FVehicleInitializedDelegate);
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleInitializedDelegate OnVehicleInitialized;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPerPlatformInt MinLODModel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTuningComponent* TuningComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleCheckpointComponent* CheckpointComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleParticlesSpawnerComponent* VParticlesSpawnerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URespawnCoordinatorComponent* RespawnCoordinatorComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameAutomaticRespawnComponent* AutomaticRespawnComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameManualRespawnComponent* ManualRespawnComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USpiderVehicleComponent* SpiderVehicleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleRespawnPointComponent* RespawnPointComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleTimedStartingGridComponent* TimedStartingGridComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleChargedStartingGridComponent* ChargedStartingGridComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVehicleBoostHUDLogicComponent* BoostHUDLogicComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameCurveFollower* CurveFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ULapCurveFollower* LapCurveFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UArcadeBoostVehicleElement* BoostElem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGravityChangerVehicleElement* GravityChangerElem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStartingGridShakeVehicleElement* StartingGridShakeElem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameVehicleRaceStatsComponent* VehicleRaceStatsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameVehicleDirtComponent* GameDirtComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPowerUpVehicleElement* PowerUpElem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UBillboardComponent* CatchphraseComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPowerUpTuningHelperComponent* PowerUpTuningHelperComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UGameAntiTrollComponent* AntiTrollComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxCurveDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* TrackPhysicalMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RacelineHUDUsesCOM;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UGameCurveFollower> CurveFollowerClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bEnableBoostDestructible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESplineTrackRefPointMode RefPointMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionGaugeLogicWidget* VehicleHUDRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bIsFacingWrongWayDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WrongWayCosAngleTreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bRestoreBoostOnRespawn;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URacelineHUD* RacelineHUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionVehiclePhysicsSetup* BasePhysicsDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionVehiclePhysicsSetup* AIPhysicsDataAssetOverride;
    
public:
    AGameBaseVehicle(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void UpdateCurveFollower(float DeltaTime);
    
    UFUNCTION(BlueprintCallable)
    void TickNative(float DeltaTime);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetupVehicleForCutscene(bool IsInCutscene);
    
private:
    UFUNCTION(BlueprintCallable)
    void SetThrottleInput2(float AxisValue);
    
    UFUNCTION(BlueprintCallable)
    void SetThrottleInput1(float AxisValue);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LapStarted(int32 Lap);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_LapFinished(int32 Lap);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_CheckpointPassed(int32 CheckpointIdx);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void Server_BackTrackLap(int32 Lap);
    
public:
    UFUNCTION(BlueprintCallable)
    void RespawnRequested(float BoostFuelGained, bool bForce);
    
private:
    UFUNCTION(BlueprintCallable)
    void PerformRespawn(float BoostFuelGained);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnVehicleCustomizedBP();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastResetPowerupActivation(FName Name);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastIncreasePowerupActivationWithExtParams(FName Name, const FVehiclePowerUpExtActivateParams& InParams);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastIncreasePowerupActivation(FName Name);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastDecreasePowerupActivation(FName Name);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastBumpExternalActivationTimerWithExtParams(FName Name, float Time, const FVehiclePowerUpExtActivateParams& InParams);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastBumpExternalActivationTimer(FName Name, float Time);
    
private:
    UFUNCTION(BlueprintCallable)
    void LapStarted(int32 Lap);
    
    UFUNCTION(BlueprintCallable)
    void LapFinished(int32 Lap);
    
public:
    UFUNCTION(BlueprintCallable)
    void InitVehicle();
    
private:
    UFUNCTION(BlueprintCallable)
    void InitCurveFollower();
    
    UFUNCTION(BlueprintCallable)
    void CurveNetworkChanged(ATrackEditor* Editor);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ClientPushSuspendRespawn();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ClientPopSuspendRespawn();
    
private:
    UFUNCTION(BlueprintCallable)
    void CheckpointStatusRestore(int32 CheckpointIdx, int32 Lap);
    
    UFUNCTION(BlueprintCallable)
    void CheckpointPassed(int32 CheckpointIdx);
    
    UFUNCTION(BlueprintCallable)
    void BacktrackLap(int32 Lap);
    
};

