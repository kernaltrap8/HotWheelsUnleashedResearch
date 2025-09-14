#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Rotator -FallbackName=Rotator
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ECollisionChannel -FallbackName=ECollisionChannel
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=RespawnLocation -FallbackName=RespawnLocation
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=PhysicsVehiclePawn -FallbackName=PhysicsVehiclePawn
#include "CameraProperties.h"
#include "EVehicleState.h"
#include "Templates/SubclassOf.h"
#include "VehicleCacheDimension.h"
#include "VehicleInvalidateLapDelegateDelegate.h"
#include "VehiclePawnRespawnedDelegateDelegate.h"
#include "VehiclePawnSpeedPermitsRespawnDelegateDelegate.h"
#include "VehicleRotatedDimensions.h"
#include "VehicleStateChangedDelegateDelegate.h"
#include "IgnitionVehiclePawn.generated.h"

class AAIController;
class AActor;
class AIgnitionAIController;
class APlayerController;
class UCurveNetworkFollower;
class UIgnitionAIDataComponent;
class UIgnitionAIFSMComponent;
class UIgnitionSplineComponent;
class UIgnitionVehicleDrawDebugComponent;
class UIgnitionVehicleMovementComponent;
class UIgnitionVehicleRenderData;
class UPhysicalMaterial;
class UPrimitiveComponent;
class URaceNeuralAI;
class USettingsLevelHandler;
class USplineTracker;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionVehiclePawn : public APhysicsVehiclePawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleMovementComponent* VehicleMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D SteerInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ThrottleInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D BrakeInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D HandbrakeInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ClutchInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D WeightLongitudinalInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D WeightLateralInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D RiderPositionInputRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USplineTracker* SplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* OverlapComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseAIFSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bResetNeuralAIOnRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAIFSMComponent* AIFSMComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URaceNeuralAI* NeuralAI;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionAIDataComponent* AIDataComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleRenderData* RenderData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIDataComponent> AIDataComponentClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AAIController* OriginalAIController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<APlayerController> OriginalPlayerController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> SpawnChildActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USplineTracker* AISplineTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AITrackerDesyncEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AITrackerMaxDesyncAllowed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mCoveredDistanceFromLastOilChange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OilChangeDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CalculateDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mRelativeDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float mCoveredDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleCacheDimension CachedVehicleDimension;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleRotatedDimensions VehicleRotatedDimensions;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RespawnAtBorderExitSplinePosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AlwaysRespawnOnGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WaterHeightForRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bIsGhostingEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnGhostingDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnGhostingTimeout;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseSideRespawnPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SideRespawnPercent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SideRespawnOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseSplineTrackerForSideRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSideRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WaterHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector LastSafeLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FRotator LastSafeRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinSpeedForSafePosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxSpeedForSafePosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MaxDriftAngleForSafePosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator MaxRotationForSafePosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RespawnAlignedToSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableCheckRespawnOnMaxSlope;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnMaxSlope;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnTimeDelay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float JustRespawnedTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float RespawnTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bUseLastSafeRotationWhenRespawningOnGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool RespawnAdvise;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RespawnOnTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GapFromUpDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HitStartGapRayDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HitEndGapRayDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TEnumAsByte<ECollisionChannel> RespawnCollisionChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool IsOnGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool AllWheelsOnGround;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float WeatherWetPercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float AsphaltTyrePercentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool AlphaWhenGhosted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool bForceAlphaOnCollisionDisabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool useReplaySequence;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UsePhysicsRiderPositionAsCameraTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bInReverseGear;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bLockedGears;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CheckWaterDepth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MassSpringCapsuleHalfHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MassSpringCapsuleRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<USettingsLevelHandler*> VehicleSettingsHandlers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_IsPlayerControlled, meta=(AllowPrivateAccess=true))
    bool bIsPlayerControlled;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehiclePawnRespawnedDelegate VehiclePawnRespawnedEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehiclePawnRespawnedDelegate VehiclePawnRespawnFailedEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehiclePawnSpeedPermitsRespawnDelegate VehicleSpeedPermitsRespawnEvent;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleStateChangedDelegate OnVehicleStateChangedDispatcher;
    
    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVehicleInvalidateLapDelegate OnVehicleLapInvalidateDispatcher;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    FName CompetitorId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FTransform SpawnTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* ImpactMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D CollisionImpulseRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ChassisSuspSpeedRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D HeightLandingRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bToggleClutch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionVehicleDrawDebugComponent* DebugDrawComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsGhosted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GhostingTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastSetGhostingTimer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NormalAlpha;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GhostedAlpha;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float UnghostingTimer;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    bool bIsHumanVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TEnumAsByte<ECollisionChannel>> CollisionChannelToManageOnRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FVector> CollisionCheckPositionOffsets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> RespawnPoints;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WheelDiffThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableCheckRespawnFrontSlope;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=Rep_RemoteVehicleState, meta=(AllowPrivateAccess=true))
    EVehicleState RemoteVehicleState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    EVehicleState LocalVehicleState;
    
public:
    AIgnitionVehiclePawn(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateCoveredDistance();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowVehicleHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ShowVehicleGauge();
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetVehicleSuspensionSweepEnabled(bool InEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetVehicleState(EVehicleState State);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetVehicleSimulationEnabled(bool InEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetVehicleActive(bool IsActive);
    
    UFUNCTION(BlueprintCallable)
    void SetThrottleRange(FVector2D Throttle);
    
    UFUNCTION(BlueprintCallable)
    void SetHandbrakeRange(FVector2D HandBrake);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SetGhostingEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetGameSpecificNeuralAIEntryPoint();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SetEnableCollisionWithObstacles(bool Enabled);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void SetEnableCollisionBetweenVehicles(bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    void SetCoveredDistanceFromLastOilChange(float Distance);
    
    UFUNCTION(BlueprintCallable)
    void SetCoveredDistance(float Distance);
    
    UFUNCTION(BlueprintCallable)
    void SetClutchRange(FVector2D Clutch);
    
    UFUNCTION(BlueprintCallable)
    void SetBrakeRange(FVector2D Brake);
    
    UFUNCTION(BlueprintCallable)
    void SetAISpline(const UIgnitionSplineComponent* Spline, const UIgnitionSplineComponent* StartSpline);
    
    UFUNCTION(BlueprintCallable)
    bool RespawnOnGround();
    
    UFUNCTION(BlueprintCallable)
    bool RespawnAtSplineOffset(float Offset, float SideOffset, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bAvoidCheckSlope, float AIOffset);
    
    UFUNCTION(BlueprintCallable)
    bool RespawnAtLocation(FVector Location, FRotator Rotation, bool bCheckCollisionWithVehicles, bool bShouldAdjustTransformOnTeleport, bool bForceHasAuthority, bool bScheduleRespawn);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ResetInitialState();
    
    UFUNCTION(BlueprintCallable)
    void ResetCoveredDistance();
    
    UFUNCTION(BlueprintCallable)
    void ResetAnimation();
    
private:
    UFUNCTION(BlueprintCallable)
    void Rep_RemoteVehicleState();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnRespawn();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_IsPlayerControlled();
    
    UFUNCTION(BlueprintCallable)
    void OnChangeCamera(const FCameraProperties& CameraProperties);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastResetInitialState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsVehicleActive() const;
    
    UFUNCTION(BlueprintCallable)
    bool IsTimeToChangeOil();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHumanVehicle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HideVehicleHUD();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void HideVehicleGauge();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetVehicleKey() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FName GetVehicleCategory() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetSpeedText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EVehicleState GetRemoteVehicleState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetGearText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetEngineRPMText() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCurveNetworkFollower* GetCurveFollower() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCoveredDistanceFromLastOilChange() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCoveredDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USplineTracker* GetAISplineTracker() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionAIController* GetAIController();
    
    UFUNCTION(BlueprintCallable)
    void DowngradePerformanceOil();
    
    UFUNCTION(BlueprintCallable)
    EVehicleState ConsumeLocalVehicleState();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ClientRespawn(FRespawnLocation RespawnLocation, bool bCheckCollisionsWithVehicles, bool bShouldAdjustTransformOnTeleport);
    
    UFUNCTION(BlueprintCallable)
    void ClearInput();
    
    UFUNCTION(BlueprintCallable)
    void CalculateBoundingBox();
    
    UFUNCTION(BlueprintCallable)
    void CacheVehicleDimensions(const TArray<FName>& BodyInstanceNames);
    
};

