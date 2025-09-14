#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector -FallbackName=Vector
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "WaypointPassedDelegate.h"
#include "IgnitionWaypoint.generated.h"

class AIgnitionVehiclePawn;
class AIgnitionWaypoint;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionWaypoint : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    int32 WaypointIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DistanceFromPlayer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool NearPlayer;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWaypointPassed OnCheckPointPassed;
    
    AIgnitionWaypoint(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    static TArray<AIgnitionWaypoint*> SortWaypoints(UPARAM(Ref) TArray<AIgnitionWaypoint*>& Array);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ResetInitialState();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnNearPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    FVector GetTeleportPoint() const;
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent, BlueprintPure)
    float GetDistanceOffset() const;
    
    UFUNCTION(BlueprintCallable)
    void CheckpointPassed(bool bValid, AIgnitionVehiclePawn* Vehicle);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void Activate(bool NewActivate);
    
};

