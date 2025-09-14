#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=UniqueNetIdRepl -FallbackName=UniqueNetIdRepl
#include "PlayerRelatedEventDelegate.h"
#include "MpGameModeCommonComponent.generated.h"

class APlayerController;
class UMpGameModeCommonComponent;
class UObject;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONNETWORK_API UMpGameModeCommonComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerRelatedEvent OnPlayerJoined;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerRelatedEvent OnPlayerLeft;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerRelatedEvent OnPlayerInitialized;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnHostAlone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool JoinedPlayersMustSpectate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowSpectatorsToJoin;
    
    UMpGameModeCommonComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SoftKick(int32 PlayerId);
    
private:
    UFUNCTION(BlueprintCallable, Exec)
    void SetPlayerRoleRestriction(uint8 Role, int32 Restriction);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SetMinPlayingPlayers(int32 InMinPlayingPlayers);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnPostLogin(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void OnLogout(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void OnInitialization(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void Kick(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsHostAlone() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HaveToSpectate(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetPlayersWithFlags(TArray<APlayerController*>& Players, int32 Bitmask) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetPlayers(TArray<APlayerController*>& Players) const;
    
    UFUNCTION(BlueprintCallable)
    APlayerController* GetPlayerByUniqueNetIdStr(const FString& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    APlayerController* GetPlayerByUniqueNetId(const FUniqueNetIdRepl& PlayerUniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    APlayerController* GetPlayer(int32 PlayerId);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FString GetOptionsToPassInNewLevel(bool bAbsolute);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetNumPlayingPlayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetNumPlayers(int32& NumSpectating, int32& NumPlaying, int32& NumPlayers) const;
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UMpGameModeCommonComponent* GetMpGameModeCommonComponent(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GetGameSpecificError(const FString& Options, int32& ErrorCode) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetCurrentPlayersByRole(TMap<uint8, int32>& OutCurrentPlayers) const;
    
    UFUNCTION(BlueprintCallable)
    void CheckHostAlone();
    
    UFUNCTION(BlueprintCallable)
    void CheckAllPlayerRestrictions();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanJoin(const FUniqueNetIdRepl& UniqueId, const FString& Options, FString& ErrorMessage) const;
    
    UFUNCTION(BlueprintCallable)
    void BroadcastPlayerLeft(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable)
    void BroadcastPlayerJoined(APlayerController* Player);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreRolePlayerRestrictionsSatisfied() const;
    
    UFUNCTION(BlueprintCallable)
    bool AreAllPlayerRestictionsSatisfied();
    
};

