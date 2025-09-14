#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "ReplaySequence.generated.h"

class AActor;
class AIgnitionReplayPlayerActor;
class AIgnitionVehiclePawn;
class AReplayCameraActor;
class AReplayCineCameraActor;
class UIgnitionSplineComponent;
class UReplayCapture;
class USequenceDataHandler;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UReplaySequence : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableReferenceSplineCheck;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool m_bCheckReferenceSplineDataWhenTrackingPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool m_bUseChassisCOMInsteadOfVehicleLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool m_bUseDistanceAsTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool m_bDebugPrintDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool m_bDebugDrawDummyTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector m_vDebugDrawDummyTargetExtent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_fUseLastBezierDistanceThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_fIsSplineTrackerStuckDistanceThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_fWrongTrackedPositionDistanceThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_fJustPassedFinishlineSplinePercentageThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_fSequenceTimeMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseAutoAdaptiveTracker;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UReplayCapture* m_pReplayCapture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* m_pTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* m_pVehiclePawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* m_pSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UIgnitionSplineComponent*> m_SplineComponents;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<AReplayCameraActor>> m_ReplayCameras;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TWeakObjectPtr<AReplayCineCameraActor>> m_ReplayCineCameras;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<AIgnitionReplayPlayerActor> m_pReplayPlayerActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<USequenceDataHandler> m_pSequenceDataHandler;
    
public:
    UReplaySequence(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UseVehicleCamera(const bool NewUseVehicleCamera);
    
    UFUNCTION(BlueprintCallable)
    void UseDistanceAsTime(const bool NewUseDistanceAsTime);
    
    UFUNCTION(BlueprintCallable)
    void SetVehiclePawn(AIgnitionVehiclePawn* VehiclePawn);
    
    UFUNCTION(BlueprintCallable)
    void SetTarget(AActor* Target, float InTargetTransitionTimer);
    
    UFUNCTION(BlueprintCallable)
    void SetPlaybackPosition(float NewPlaybackPosition);
    
    UFUNCTION(BlueprintCallable)
    void OnSeekDone();
    
    UFUNCTION(BlueprintCallable)
    bool IsReplayEnabled();
    
    UFUNCTION(BlueprintCallable)
    bool HasSequences();
    
    UFUNCTION(BlueprintCallable)
    void EnableReplay(const bool NewEnableReplay);
    
};

