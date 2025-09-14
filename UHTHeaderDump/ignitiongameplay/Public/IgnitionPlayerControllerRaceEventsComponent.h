#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "ClientEndCheckpointDelegate.h"
#include "ClientEndLapDelegate.h"
#include "CompetitorGameEventDelegate.h"
#include "IgnitionPlayerControllerRaceEventsComponent.generated.h"

class AIgnitionVehiclePawn;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionPlayerControllerRaceEventsComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClientEndLap OnEndLap;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClientEndLap OnPostEndLap;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClientEndCheckpoint OnEndCheckpoint;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent OnHoleshotAchieved;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent OnRaceWon;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent OnVehicleFinished;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent OnLastLapStarted;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FCompetitorGameEvent OnMandatoryLapsStarted;
    
    UIgnitionPlayerControllerRaceEventsComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void VehicleFinished(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void RaceWon(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void PostEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable)
    void MandatoryLapsStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void LastLapStarted(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void HoleshotAchieved(FName InCompetitorId);
    
    UFUNCTION(BlueprintCallable)
    void EndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable)
    void EndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints);
    
};

