#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "CompetitorEndCheckpointDelegate.h"
#include "CompetitorEndLapDelegate.h"
#include "CompetitorGameEventDelegate.h"
#include "RaceEventDelegateDelegate.h"
#include "StartRaceDelegateDelegate.h"
#include "IgnitionGameStateRaceEventsComponent.generated.h"

class AIgnitionGameplayCompetition;
class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionGameStateRaceEventsComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEventDelegate InitRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEventDelegate SetupRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FStartRaceDelegate StartRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEventDelegate RestartRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEventDelegate EndRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEventDelegate UninitRaceDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorEndLap EndLapDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorEndLap PostEndLapDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorEndCheckpoint EndCheckpointDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent HoleShotAchievedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent RaceWonDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent VehicleFinishedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent LastLapStartedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent MandatoryLapsStartedDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent BacktrackLapDelegate;
    
    UIgnitionGameStateRaceEventsComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnVehicleFinished(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnUninitRace();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnStartRace(AIgnitionGameplayCompetition* InCompetition);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnSetupRace();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnRestartRace();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnRaceWon(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnPostEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnMandatoryLapsStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnLastLapStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnInitRace();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnHoleshotAchieved(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnEndRace();
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnEndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void OnBacktrackLap(FName InCompetitorId);
    
};

