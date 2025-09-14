#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=GameMode -FallbackName=GameMode
#include "Templates/SubclassOf.h"
#include "IgnitionGameMode.generated.h"

class AActor;
class AIgnitionCompetition;
class AIgnitionGameMode;
class AIgnitionGameState;
class AIgnitionGameplayCompetition;
class AIgnitionPlayerController;
class AIgnitionPlayerState;
class APlayerController;
class UObject;
class UWorld;

UCLASS(Blueprintable, NonTransient, Config=Engine)
class IGNITIONGAMEPLAY_API AIgnitionGameMode : public AGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> SpawnActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSoftClassPtr<AActor>> SpawnDebugActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> GameplayCameraList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> ReplayCameraList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool KeepAIPlayerStates;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool KeepAIPlayerControllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsReplayOrRewind;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* ReplayManagerObject;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* InstancedSkeletalMeshAnimatorObject;
    
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> AdditionalPersistentLevels;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseClientLevelStreaming;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanPlayersTalk;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HostAloneNotificationEnabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName HostAloneLabel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 HostAloneLabelPriority;
    
public:
    AIgnitionGameMode(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable)
    void StartCollectingNetworkStats(AIgnitionGameplayCompetition* Competition);
    
public:
    UFUNCTION(BlueprintCallable)
    void SetHostAloneNotificationEnabled(bool InHostAloneNotificationEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetCanPlayersTalk(bool NewCanPlayersTalk);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnTravelFullyFinished();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnServerTravel(const FString& URL, bool bAbsolute);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPostLoadMap(UWorld* LoadedWorld);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayerSeamlessTraveled(AIgnitionPlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlayerLeft(APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnHostAlone();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHostAloneNotificationEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void GetSeamlessAdditionalActorList(TArray<AActor*>& ActorList);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetOptionsToPassInNewLevel(bool bAbsolute);
    
    UFUNCTION(BlueprintCallable)
    AIgnitionPlayerState* GetInactivePlayerState(AIgnitionPlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AIgnitionGameState* GetIgnitionGameState() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AIgnitionGameMode* GetIgnitionGameMode(const UObject* WorldContextObject);
    
protected:
    UFUNCTION(BlueprintCallable)
    AIgnitionCompetition* GetCompetitionToReplicate();
    
    UFUNCTION(BlueprintCallable)
    void EndCollectingNetworkStats();
    
};

