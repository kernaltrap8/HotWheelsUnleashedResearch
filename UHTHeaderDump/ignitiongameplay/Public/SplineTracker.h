#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ESplineCoordinateSpace -FallbackName=ESplineCoordinateSpace
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRespawnable -FallbackName=IgnitionRespawnable
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionSplineFork -FallbackName=IgnitionSplineFork
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=SplineTrackerInterface -FallbackName=SplineTrackerInterface
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionphysics -ObjectName=VehiclePhysicsBehaviour -FallbackName=VehiclePhysicsBehaviour
#include "ESplineTrackRefPointMode.h"
#include "OnSwitchedToSplineDelegate.h"
#include "ReplicatedTrackerInfo.h"
#include "RouteSectionIndexUpdateDelegate.h"
#include "SplineTracker.generated.h"

class AIgnitionRoute;
class APawn;
class UCurveNetworkFollower;
class UIgnitionSplineComponent;

UCLASS(Blueprintable, ClassGroup=Custom, Config=Game, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API USplineTracker : public UIgnitionActorComponent, public IIgnitionRespawnable, public ISplineTrackerInterface, public IVehiclePhysicsBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRouteSectionIndexUpdate OnRouteSectionIndexUpdate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSwitchedToSpline OnSwitchedToSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ReplicatedTrackerInfo, meta=(AllowPrivateAccess=true))
    FReplicatedTrackerInfo ReplicatedTrackerInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* Spline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* ReferenceSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Distance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float LapDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector Position;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector Tangent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FVector Side;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float SideDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float LeftBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RightBorderDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float LeftRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float RightRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float Percentage;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float LapLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float ExitTrackLapDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<float> Markers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CurrentLap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    float MaxTotalDistanceReached;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool ClosedLoop;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CompletedLaps;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 CurrentMarker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 LastCompletedMarker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 ForkIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ForkSwitchRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionRoute* Route;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    int32 RouteSectionIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseCOMPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESplineTrackRefPointMode RefPointMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseNormalBorderAsRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseExactPositionForRespawnSplines;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableCheckRespawnBorders;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableCheckAttachSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool NotifyGameMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 PhysicsSyncPeriod;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    bool UseCurveFollower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, GlobalConfig, meta=(AllowPrivateAccess=true))
    bool UseAutoAdaptiveTracker;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bCuttingFinishedLineAllowed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bDbgDrawExactRespawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OutOfTrackEndLapRespawnDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> UniqueSplineTags;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCurveNetworkFollower* CurveFollower;
    
    UPROPERTY(EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    uint32 CurrentBezierPart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    float LastDistanceFromSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APawn* LastPawn;
    
public:
    USplineTracker(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdatePhysicsSyncPeriod(int32 InPhysicsSyncPeriod);
    
    UFUNCTION(BlueprintCallable)
    void SwitchToSpline(const UIgnitionSplineComponent* NextSpline, float TrackedDistance);
    
    UFUNCTION(BlueprintCallable)
    void SetRoute(AIgnitionRoute* InRoute);
    
    UFUNCTION(BlueprintCallable)
    void SetReferenceSpline(const UIgnitionSplineComponent* InReferenceSpline);
    
    UFUNCTION(BlueprintCallable)
    bool SelectRandomFork();
    
    UFUNCTION(BlueprintCallable)
    bool SelectNextSpline(UIgnitionSplineComponent* NextSpline);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RespawnOnSpline(float Offset, bool CheckCollisionsWithVehicles);
    
    UFUNCTION(BlueprintCallable)
    void ResetTracker(float TrackedDistance);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_ReplicatedTrackerInfo();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsOnReferenceSpline() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsNearFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFacingWrongDirection() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsBeforeFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsAfterFork(float Range, FIgnitionSplineFork& Fork, FName HasTag) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasSameReferenceBorders(const UIgnitionSplineComponent* InSpline) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTransformAtDistanceAvoidingNoRespawnZones(float InDistance, float InOffset) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetTransformAtDistance(float Offset) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTotalDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetSplineFinishLineTransform(TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetSplineDistanceTransform(float Lap_Distance, TEnumAsByte<ESplineCoordinateSpace::Type> CoordinateSpace) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetPositionAtDistance(float Offset) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetOffset(const UIgnitionSplineComponent* InSpline, float InSplineDistance) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNextRouteSectionDistance() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetAIBordersAtDistance(float Offset, float& LeftBorder, float& RightBorder) const;
    
    UFUNCTION(BlueprintCallable)
    bool CheckTakeFork(float ForkDistance, bool OnlyToSplineBegin);
    
    UFUNCTION(BlueprintCallable)
    bool CheckRespawnDistance(float DeltaTime);
    

    // Fix for true pure virtual functions not being implemented
};

