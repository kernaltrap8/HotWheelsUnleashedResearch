#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystem -ObjectName=EMultiplayerFeatures -FallbackName=EMultiplayerFeatures
#include "EKickReason.h"
#include "InitializationData.h"
#include "OnPlayerEventPlayerNameParamDelegate.h"
#include "OnPlayerEventPlayerNameParamV2Delegate.h"
#include "PlatformSessionJoinedDelegateDelegate.h"
#include "PlayerRoleSetDelegateDelegate.h"
#include "PlayerRoleSetDelegateV2Delegate.h"
#include "SpectatingPlayerDelegateDelegate.h"
#include "SpectatingPlayerDelegateV2Delegate.h"
#include "MpPlayerControllerCommonComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpPlayerControllerCommonComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerEventPlayerNameParam OnPlayerJoin;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerEventPlayerNameParamV2 OnPlayerJoin2;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlatformSessionJoinedDelegate OnPlatformSessionJoined;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerEventPlayerNameParam OnPlayerLeft;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPlayerEventPlayerNameParamV2 OnPlayerLeft2;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSpectatingPlayerDelegate OnSpectatingPlayer;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSpectatingPlayerDelegateV2 OnSpectatingPlayer2;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerRoleSetDelegate OnPlayerRoleAssigned;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerRoleSetDelegateV2 OnPlayerRoleAssigned2;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnPlatformSessionIdReceived, meta=(AllowPrivateAccess=true))
    FString PlatformSessionId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnWaitingForPlarformSession, meta=(AllowPrivateAccess=true))
    bool bWaitingForPlatformSession;
    
public:
    UMpPlayerControllerCommonComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetUsingMultiplayerFeatures(EMultiplayerFeatures Features);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void SetSubsystemSpecificOnlineEnvironment(const FName& OnlineSubsystem, const FString& SubsystemSpecificEnvironment);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SetPlatformSessionId(const FString& SessionId);
    
    UFUNCTION(BlueprintCallable)
    void SetMultiplayerActiveGameplay(bool bUsingActiveGameplay);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSpectatePlayerById(const FUniqueNetIdRepl& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSpectatePlayer(const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendSoftKickPlayer(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendPlayerRoleById(const FUniqueNetIdRepl& PlayerUniqueNetId, uint8 PlayerRole);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendPlayerRole(const FString& PlayerUniqueNetId, uint8 PlayerRole);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendPlayerReady(bool bPlayerReady);
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendPlayerInitialized();
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendKickPlayer(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void SendHostAloneHandled();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveSpectatingPlayerById(const FUniqueNetIdRepl& PlayerUniqueNetId, bool AllowedToSpectate);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveSpectatingPlayer(const FString& PlayerUniqueNetId, bool AllowedToSpectate);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveRoleAssignedById(const FUniqueNetIdRepl& PlayerUniqueNetId, bool bSuccesful);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveRoleAssigned(const FString& PlayerUniqueNetId, bool bSuccesful);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceivePlayerLeft(const FString& PlayerName, const FUniqueNetIdRepl& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceivePlayerJoin(const FString& PlayerName, const FUniqueNetIdRepl& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveKickWithReason(EKickReason eReason);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ReceiveKick();
    
protected:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void PlatformSessionJoinFlowCompleted(bool bWasSuccessful);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void PlatformSessionCreateFlowCompleted(bool bWasSuccessful, const FString& InSessionStr);
    
    UFUNCTION(BlueprintCallable)
    void OnWaitingForPlarformSession();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnSeamlessTravelInitializationReceived(FInitializationData InitializationData);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnPlatformSessionIdReceived();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnInitializationReceived(FInitializationData InitializationData);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnHostAloneHandled();
    
private:
    UFUNCTION(BlueprintCallable)
    void BroadcastPlatformSessionJoinFlowCompleted(bool bWasSuccessful);
    
};

