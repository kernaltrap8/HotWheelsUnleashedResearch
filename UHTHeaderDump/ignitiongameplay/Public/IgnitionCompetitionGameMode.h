#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Transform -FallbackName=Transform
#include "AddPenaltyDelegateDelegate.h"
#include "BacktrackLapDelegateDelegate.h"
#include "EndCheckpointDelegateDelegate.h"
#include "EndLapDelegateDelegate.h"
#include "IgnitionGameMode.h"
#include "RaceEndDelegateDelegate.h"
#include "RaceRestartDelegateDelegate.h"
#include "RaceStartDelegateDelegate.h"
#include "ResetInitialStateDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "IgnitionCompetitionGameMode.generated.h"

class AActor;
class AController;
class AIgnitionCompetitionGameMode;
class AIgnitionCompetitor;
class AIgnitionGameplayCompetition;
class AIgnitionMarkerGroup;
class AIgnitionVehiclePawn;
class UIgnitionGameModeSplineMarkerManager;
class UObject;
class URaceConfigurator;
class UTableManager;
class UUserWidget;

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API AIgnitionCompetitionGameMode : public AIgnitionGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UUserWidget> HUD;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName SpawnMarkerGroupTag;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName LimboPlayerStartTag;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEndCheckpointDelegate OnEndCheckpoint;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEndLapDelegate OnEndLap;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEndLapDelegate OnPostEndLap;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBacktrackLapDelegate OnBacktrackLap;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAddPenaltyDelegate OnAddPenalty;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceStartDelegate OnRaceStart;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceRestartDelegate OnRaceRestart;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRaceEndDelegate OnRaceEnd;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FResetInitialStateDelegate OnResetInitialState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<URaceConfigurator> RaceConfiguratorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> LimboPlayerSpawns;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bShouldPossessPawnUponSpawn;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSpawnDisconnectedCompetitors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UIgnitionGameModeSplineMarkerManager* MarkerManager;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    URaceConfigurator* RaceConfiguratorInstance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTableManager* TableManager;
    
public:
    AIgnitionCompetitionGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UnpossessCompetitors();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UninitRace();
    
    UFUNCTION(BlueprintCallable)
    void TeleportVehicle(AIgnitionVehiclePawn* Vehicle, FTransform Location);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StartRace();
    
    UFUNCTION(BlueprintCallable)
    void SpawnVehiclesOnMarkers(UPARAM(Ref) TArray<FTransform>& Markers);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SpawnCompetitorsSplineTrackers();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SpawnCompetitorsPawns();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SpawnCompetitors();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SetupRace();
    
    UFUNCTION(BlueprintCallable)
    void SetSplineTrackersEnabled(bool bEnabled);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void RestartRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ResetInitialState();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PossessCompetitors();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void PlaceCompetitors();
    
    UFUNCTION(BlueprintCallable)
    void LaunchVehicleInRunningStart(AIgnitionVehiclePawn* VehiclePawn);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void InitRace();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionMarkerGroup* GetStartMarkerGroup() const;
    
protected:
    UFUNCTION(BlueprintCallable)
    TArray<AIgnitionCompetitor*> GetOrderedCompetitors();
    
public:
    UFUNCTION(BlueprintCallable)
    AIgnitionMarkerGroup* GetMarkerGroup(FName MarkerGroupTag);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionCompetitionGameMode* GetIgnitionCompetitionGameMode(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TSubclassOf<AController> GetDefaultAIControllerClass(AIgnitionVehiclePawn* Vehicle);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameplayCompetition* GetCurrentCompetition() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void EndCheckpoint(AIgnitionVehiclePawn* Vehicle, int32 CheckPoint, int32 CompletedCheckpoints, AActor* Marker);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void CheatForceEndRace();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent, BlueprintPure)
    bool CanRespawn() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BacktrackLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, int32 CompletedLaps);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void AddPenalty(AIgnitionVehiclePawn* Vehicle, float Time);
    
};

