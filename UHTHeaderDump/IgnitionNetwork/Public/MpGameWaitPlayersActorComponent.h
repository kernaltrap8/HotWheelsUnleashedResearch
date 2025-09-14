#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
#include "BPUniqueNetId.h"
#include "WaitPlayerSlot.h"
#include "MpGameWaitPlayersActorComponent.generated.h"

class APlayerController;
class APlayerState;
class UMpGameWaitPlayersActorComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpGameWaitPlayersActorComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnAllPlayersReady;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnWaitingPlayersChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> WaitingPlayers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnIsWaitingReplicated, meta=(AllowPrivateAccess=true))
    FName WaitingID;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnWaitPlayersStateReplicated, meta=(AllowPrivateAccess=true))
    TArray<FWaitPlayerSlot> WaitPlayersState;
    
public:
    UMpGameWaitPlayersActorComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UnbindEvents();
    
public:
    UFUNCTION(BlueprintCallable)
    void StartWaitingPlayers(UPARAM(Ref) TArray<APlayerController*>& Players, FName StartWaitingId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetReady(APlayerController* Player, const FName& ReadyWaitingId, const bool InIsReady);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void RemovePlayer(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void ReceiveAllPlayerReady();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWaitPlayersStateReplicated();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnPlayerLeft(APlayerController* PlayerLeft);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnPlayerIdChanged(const FBPUniqueNetId& OldId, const FBPUniqueNetId& NewId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnIsWaitingReplicated();
    
public:
    UFUNCTION(BlueprintCallable)
    void NotifyChanged();
    
    UFUNCTION(BlueprintCallable)
    bool IsPlayerReadyByUniqueNetId(const FBPUniqueNetId& PlayerId);
    
    UFUNCTION(BlueprintCallable)
    bool IsPlayerReady(const APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    TArray<APlayerState*> GetWaitPlayerStates();
    
    UFUNCTION(BlueprintCallable)
    TArray<APlayerController*> GetPlayers(bool IsReady);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetPlayerHash(const APlayerState* PlayerState) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumPlayersReady() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumPlayers() const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UMpGameWaitPlayersActorComponent* GetMpGameWaitPlayersActorComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    void EndWaitingPlayers();
    
    UFUNCTION(BlueprintCallable)
    void CheckAllPlayersReady();
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void BindEvents();
    
};

