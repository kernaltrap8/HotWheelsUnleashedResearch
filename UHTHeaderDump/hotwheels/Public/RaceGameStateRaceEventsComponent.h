#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=CompetitorGameEvent__DelegateSignature -FallbackName=CompetitorGameEventDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionGameStateRaceEventsComponent -FallbackName=IgnitionGameStateRaceEventsComponent
#include "CompetitorCheckpointStatusRestoreDelegate.h"
#include "OnRaceInitalizationCompletedDelegate.h"
#include "RaceGameStateRaceEventsComponent.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API URaceGameStateRaceEventsComponent : public UIgnitionGameStateRaceEventsComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorCheckpointStatusRestore CheckpointStatusRestoreDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnRaceInitalizationCompleted OnRaceInitalizationCompletedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent PerfectStartAchievedDelegate;
    
    URaceGameStateRaceEventsComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnRaceInitalizationCompleted();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnPerfectStartAchieved(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnCheckpointStatusRestore(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 Lap);
    
};

