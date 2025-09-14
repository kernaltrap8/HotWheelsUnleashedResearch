#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
#include "BPFriendInfo.h"
#include "BPOnlineRecentPlayer.h"
#include "BPUniqueNetId.h"
#include "EBlueprintResultSwitch.h"
#include "SteamAvatarSize.h"
#include "AdvancedFriendsLibrary.generated.h"

class APlayerController;
class UObject;
class UTexture2D;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UAdvancedFriendsLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAdvancedFriendsLibrary();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SendSessionInviteToFriends(UObject* WorldContextObject, APlayerController* PlayerController, const TArray<FBPUniqueNetId>& Friends, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SendSessionInviteToFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId& FriendUniqueNetId, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    
    UFUNCTION(BlueprintCallable)
    static bool RequestSteamFriendInfo(const FBPUniqueNetId UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void IsAFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId UniqueNetId, bool& IsFriend);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetStoredRecentPlayersList(UObject* WorldContextObject, FBPUniqueNetId UniqueNetId, TArray<FBPOnlineRecentPlayer>& PlayersList);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetStoredFriendsList(UObject* WorldContextObject, APlayerController* PlayerController, TArray<FBPFriendInfo>& FriendsList);
    
    UFUNCTION(BlueprintCallable)
    static UTexture2D* GetSteamFriendAvatar(const FBPUniqueNetId UniqueNetId, TEnumAsByte<SteamAvatarSize> AvatarSize);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetFriendSteamLevel(const FBPUniqueNetId UniqueNetId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetFriend(UObject* WorldContextObject, APlayerController* PlayerController, const FBPUniqueNetId FriendUniqueNetId, FBPFriendInfo& Friend);
    
};

