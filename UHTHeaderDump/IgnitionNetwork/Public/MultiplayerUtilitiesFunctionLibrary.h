#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "BPUniqueNetId.h"
#include "SessionPropertyKeyPair.h"
#include "SessionsSearchSetting.h"
#include "MultiplayerUtilitiesFunctionLibrary.generated.h"

class APlayerState;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UMultiplayerUtilitiesFunctionLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UMultiplayerUtilitiesFunctionLibrary();

    UFUNCTION(BlueprintCallable)
    static void SetPlayerReady(APlayerState* PlayerState, bool bIsReady);
    
    UFUNCTION(BlueprintCallable)
    static void SetIsLoggedIn(APlayerState* Player, bool IsLoggedIn);
    
    UFUNCTION(BlueprintCallable)
    static void SetIsHost(APlayerState* Player, bool IsHost);
    
    UFUNCTION(BlueprintCallable)
    static void SetInitialized(APlayerState* Player, bool IsInitialized);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPlayerReady(APlayerState* PlayerState);
    
    UFUNCTION(BlueprintCallable)
    static bool IsHostAloneAllowed();
    
    UFUNCTION(BlueprintCallable)
    static bool IgnoreRolePlayerRestrictions();
    
    UFUNCTION(BlueprintCallable)
    static FBPUniqueNetId GetUniqueNetIdByString(const FString& UniqueNetIdString);
    
    UFUNCTION(BlueprintCallable)
    static TArray<FSessionPropertyKeyPair> GetSessionPropertiesFromSearchSettings(const TArray<FSessionsSearchSetting>& SearchSettings);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetPlayerElo(const APlayerState* Player);
    
};

