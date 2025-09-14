#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionActorComponent -FallbackName=IgnitionActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionRaceElement -FallbackName=IgnitionRaceElement
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=ReplaySerializable -FallbackName=ReplaySerializable
#include "IgnitionPitlaneLogicComponent.generated.h"

class AIgnitionTrackSpline;
class AIgnitionVehiclePawn;
class UBehaviorTree;
class UIgnitionRunningStartComponent;
class UIgnitionSplineComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPitlaneLogicComponent : public UIgnitionActorComponent, public IIgnitionRaceElement, public IReplaySerializable {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* RaceBehaviorTree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* IdleBehaviorTree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBehaviorTree* PitlaneBehaviorTree;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AutodriveStartMarkerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName AutodriveEndMarkerName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector AutodriveStartMarkerLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector AutodriveEndMarkerLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AutodriveStartSplineDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AutodriveEndSplineDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AIgnitionVehiclePawn* OwnerVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName PitLaneSplineName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* PitLaneSplineActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* TrackSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionTrackSpline* AISpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionSplineComponent* BackupSpline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionRunningStartComponent* RunningStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RespawnDistanceFromAutodriveStart;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsExitingFromPitlane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsEnteringPitlane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpeedToForceWhileEnteringPitlane;
    
    UIgnitionPitlaneLogicComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void StartPitlaneAutodrive();
    
    UFUNCTION(BlueprintCallable)
    void SetRaceBehaviorTree(UBehaviorTree* Behavior);
    
    UFUNCTION(BlueprintCallable)
    void SetPitlaneBehaviorTree(UBehaviorTree* Behavior);
    
    UFUNCTION(BlueprintCallable)
    void SetIdleBehaviorTree(UBehaviorTree* Behavior);
    
    UFUNCTION(BlueprintCallable)
    void ResetPitConditions();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnOwnerRespawn(AIgnitionVehiclePawn* Sender);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void EndPitlaneAutodrive();
    

    // Fix for true pure virtual functions not being implemented
};

