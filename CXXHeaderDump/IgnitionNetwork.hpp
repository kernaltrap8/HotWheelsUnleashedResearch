#ifndef UE4SS_SDK_IgnitionNetwork_HPP
#define UE4SS_SDK_IgnitionNetwork_HPP

#include "IgnitionNetwork_enums.hpp"

struct FAdditionalFile
{
}; // Size: 0x28

struct FBPDelegateHandle
{
}; // Size: 0x8

struct FBPFriendInfo
{
    FString DisplayName;                                                              // 0x0000 (size: 0x10)
    FString RealName;                                                                 // 0x0010 (size: 0x10)
    TEnumAsByte<EBPOnlinePresenceState::Type> OnlineState;                            // 0x0020 (size: 0x1)
    FBPUniqueNetId UniqueNetId;                                                       // 0x0028 (size: 0x20)
    bool bIsPlayingSameGame;                                                          // 0x0048 (size: 0x1)
    FBPFriendPresenceInfo PresenceInfo;                                               // 0x0050 (size: 0x18)

}; // Size: 0x68

struct FBPFriendPresenceInfo
{
    bool bIsOnline;                                                                   // 0x0000 (size: 0x1)
    bool bIsPlaying;                                                                  // 0x0001 (size: 0x1)
    bool bIsPlayingThisGame;                                                          // 0x0002 (size: 0x1)
    bool bIsJoinable;                                                                 // 0x0003 (size: 0x1)
    bool bHasVoiceSupport;                                                            // 0x0004 (size: 0x1)
    TEnumAsByte<EBPOnlinePresenceState::Type> PresenceState;                          // 0x0005 (size: 0x1)
    FString StatusString;                                                             // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBPOnlineRecentPlayer : public FBPOnlineUser
{
    FString LastSeen;                                                                 // 0x0040 (size: 0x10)

}; // Size: 0x50

struct FBPOnlineSessionSettings
{
    int32 NumMaxPlayers;                                                              // 0x0000 (size: 0x4)
    bool bIsLANMatch;                                                                 // 0x0004 (size: 0x1)
    bool bIsDedicated;                                                                // 0x0005 (size: 0x1)
    bool bUseMigration;                                                               // 0x0006 (size: 0x1)
    ESessionJoinability Joinability;                                                  // 0x0007 (size: 0x1)
    TArray<FSessionPropertyKeyPair> Settings;                                         // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FBPOnlineStatsRow
{
}; // Size: 0x10

struct FBPOnlineUser
{
    FBPUniqueNetId UniqueNetId;                                                       // 0x0000 (size: 0x20)
    FString DisplayName;                                                              // 0x0020 (size: 0x10)
    FString RealName;                                                                 // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FBPUniqueNetId
{
}; // Size: 0x20

struct FCheckUpdatesIdsResponse
{
}; // Size: 0x50

struct FDLCPriceInfo
{
    int32 CurrentPrice;                                                               // 0x0000 (size: 0x4)
    FText CurrentPriceText;                                                           // 0x0008 (size: 0x18)
    int32 RegularPrice;                                                               // 0x0020 (size: 0x4)
    FText RegularPriceText;                                                           // 0x0028 (size: 0x18)
    FString CurrencyCode;                                                             // 0x0040 (size: 0x10)
    FDateTime ExpirationDate;                                                         // 0x0050 (size: 0x8)
    bool IsDiscounted;                                                                // 0x0058 (size: 0x1)
    FText TaxMessage;                                                                 // 0x0060 (size: 0x18)

}; // Size: 0x78

struct FDecoratorConfiguration
{
    TArray<class UClass*> Decorators;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FForcedDLCState
{
    FName DLCId;                                                                      // 0x0000 (size: 0x8)
    TEnumAsByte<EDLCState::Type> ForcedState;                                         // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FGameEventDecoratorConfiguration
{
    TArray<class UClass*> Decorators;                                                 // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FIgnitionJWE
{
}; // Size: 0x10

struct FIgnitionJWK
{
}; // Size: 0x10

struct FIgnitionJWS
{
}; // Size: 0x10

struct FIgnitionRemoteFile
{
}; // Size: 0x168

struct FIgnitionRemoteFileHeader
{
    FString ID;                                                                       // 0x0000 (size: 0x10)
    FString Owner;                                                                    // 0x0010 (size: 0x10)
    FString GameId;                                                                   // 0x0020 (size: 0x10)
    FString UniqueName;                                                               // 0x0030 (size: 0x10)
    FString OwnerNickName;                                                            // 0x0050 (size: 0x10)
    int32 FileSize;                                                                   // 0x0060 (size: 0x4)
    int32 NumLikes;                                                                   // 0x0064 (size: 0x4)
    int32 NumDownloads;                                                               // 0x0068 (size: 0x4)
    int64 FileVersion;                                                                // 0x0070 (size: 0x8)
    TArray<FString> Tags;                                                             // 0x0078 (size: 0x10)
    TMap<class FString, class FString> AdditionalDetails;                             // 0x0088 (size: 0x50)
    FString FriendlyName;                                                             // 0x0140 (size: 0x10)
    bool BlockedContent;                                                              // 0x0152 (size: 0x1)

}; // Size: 0x158

struct FInitializationData
{
    FName GameMatchState;                                                             // 0x0000 (size: 0x8)
    bool IsSpectator;                                                                 // 0x0008 (size: 0x1)

}; // Size: 0xC

struct FMileNetBrowseQuery
{
    TArray<FString> Users;                                                            // 0x0000 (size: 0x10)
    TArray<FString> ExcludedUsers;                                                    // 0x0010 (size: 0x10)
    TArray<FString> Tags;                                                             // 0x0020 (size: 0x10)
    TArray<FString> ExcludedTags;                                                     // 0x0030 (size: 0x10)
    int32 PageIndex;                                                                  // 0x0040 (size: 0x4)
    int32 PageSize;                                                                   // 0x0044 (size: 0x4)
    FString OrderBy;                                                                  // 0x0048 (size: 0x10)
    bool bAscending;                                                                  // 0x0058 (size: 0x1)
    int64 Since;                                                                      // 0x0060 (size: 0x8)
    bool bIncludeBanned;                                                              // 0x0068 (size: 0x1)
    FString TextToSearch;                                                             // 0x0070 (size: 0x10)
    FString NextToken;                                                                // 0x0080 (size: 0x10)
    bool UseMajorVersion;                                                             // 0x0090 (size: 0x1)
    int32 TargetFileVersion;                                                          // 0x0094 (size: 0x4)
    int32 Version;                                                                    // 0x0098 (size: 0x4)

}; // Size: 0xA0

struct FMileNetFriendsMap
{
    TMap<class FBPFriendInfo, class FString> Friends;                                 // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FNetworkError
{
}; // Size: 0x8

struct FScoreConfiguration
{
    TArray<FScoreConfigurationEntry> Entries;                                         // 0x0000 (size: 0x10)
    bool LegacyMode;                                                                  // 0x0010 (size: 0x1)

}; // Size: 0x18

struct FScoreConfigurationEntry
{
    FString PropertyName;                                                             // 0x0000 (size: 0x10)
    int32 BitLength;                                                                  // 0x0010 (size: 0x4)

}; // Size: 0x18

struct FSessionPropertyKeyPair
{
    FName Key;                                                                        // 0x0004 (size: 0x8)

}; // Size: 0x28

struct FSessionPropertyPacketConversion : public FTableRowBase
{
    TEnumAsByte<EVariantType::Type> EType;                                            // 0x0008 (size: 0x1)
    TMap<class FName, class FName> SubsystemPacketizedName;                           // 0x0010 (size: 0x50)
    int32 BitOffset;                                                                  // 0x0060 (size: 0x4)
    int32 BitsCount;                                                                  // 0x0064 (size: 0x4)

}; // Size: 0x68

struct FSessionsSearchSetting
{
    TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOp;                         // 0x0000 (size: 0x1)
    FSessionPropertyKeyPair PropertyKeyPair;                                          // 0x0008 (size: 0x28)

}; // Size: 0x30

struct FWaitPlayerSlot
{
    FString PlayerId;                                                                 // 0x0000 (size: 0x10)
    bool IsReady;                                                                     // 0x0010 (size: 0x1)

}; // Size: 0x20

class AIgnitionCustomStartGameSession : public AIgnitionGameSession
{
}; // Size: 0x268

class AIgnitionGameSession : public AGameSession
{
    class UDedicatedServerGameSessionComponent* DedicatedServerComponent;             // 0x0238 (size: 0x8)
    class US2SGameSessionComponentBase* S2SSessionComponent;                          // 0x0240 (size: 0x8)
    class UGameSessionProfilerComponent* ProfilerComponent;                           // 0x0248 (size: 0x8)

}; // Size: 0x260

class IAdvancedFriendsInterface : public IInterface
{

    void OnSessionInviteReceived(FBPUniqueNetId PersonInviting, const FBlueprintSessionResult& SearchResult);
    void OnSessionInviteAccepted(FBPUniqueNetId PersonInviting, const FBlueprintSessionResult& SearchResult);
    void OnPlayerVoiceStateChanged(FBPUniqueNetId PlayerId, bool bIsTalking);
}; // Size: 0x28

class IIgnitionGameEventDecorator : public IInterface
{
}; // Size: 0x28

class IIgnitionNetworkLocalPlayerInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionNetworkPlayerControllerInterface : public IInterface
{

    void SetSessionOwner(const FUniqueNetIdRepl& SessionOwner);
    void ResetJoinParameters();
    void Disconnect();
}; // Size: 0x28

class IIgnitionNetworkPlayerStateInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionNetworkSessionProvider : public IInterface
{
}; // Size: 0x28

class IIgnitionNetworkSessionStrategyInterface : public IInterface
{
}; // Size: 0x28

class IIgnitionRichPresenceDecorator : public IInterface
{
}; // Size: 0x28

class IPlayerRoleHandlerInterface : public IInterface
{
}; // Size: 0x28

class UAdvancedExternalUILibrary : public UBlueprintFunctionLibrary
{

    void ShowWebURLUI(class UObject* WorldContextObject, FString URLToShow, TEnumAsByte<EBlueprintResultSwitch::Type>& Result, const TArray<FString>& AllowedDomains, bool bEmbedded, bool bShowBackground, bool bShowCloseButton, int32 OffsetX, int32 OffsetY, int32 SizeX, int32 SizeY);
    void ShowProfileUI(class UObject* WorldContextObject, const FBPUniqueNetId PlayerViewingProfile, const FBPUniqueNetId PlayerToViewProfileOf, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void ShowLeaderBoardUI(class UObject* WorldContextObject, FString LeaderboardName, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void ShowInviteUI(class UObject* WorldContextObject, class APlayerController* PlayerController, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void ShowFriendsUI(class UObject* WorldContextObject, class APlayerController* PlayerController, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void ShowAccountUpgradeUI(class UObject* WorldContextObject, const FBPUniqueNetId PlayerRequestingAccountUpgradeUI, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void CloseWebURLUI(class UObject* WorldContextObject);
}; // Size: 0x28

class UAdvancedFriendsLibrary : public UBlueprintFunctionLibrary
{

    void SendSessionInviteToFriends(class UObject* WorldContextObject, class APlayerController* PlayerController, const TArray<FBPUniqueNetId>& Friends, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    void SendSessionInviteToFriend(class UObject* WorldContextObject, class APlayerController* PlayerController, const FBPUniqueNetId& FriendUniqueNetId, TEnumAsByte<EBlueprintResultSwitch::Type>& Result);
    bool RequestSteamFriendInfo(const FBPUniqueNetId UniqueNetId);
    void IsAFriend(class UObject* WorldContextObject, class APlayerController* PlayerController, const FBPUniqueNetId UniqueNetId, bool& IsFriend);
    void GetStoredRecentPlayersList(class UObject* WorldContextObject, FBPUniqueNetId UniqueNetId, TArray<FBPOnlineRecentPlayer>& PlayersList);
    void GetStoredFriendsList(class UObject* WorldContextObject, class APlayerController* PlayerController, TArray<FBPFriendInfo>& FriendsList);
    class UTexture2D* GetSteamFriendAvatar(const FBPUniqueNetId UniqueNetId, TEnumAsByte<SteamAvatarSize> AvatarSize);
    int32 GetFriendSteamLevel(const FBPUniqueNetId UniqueNetId);
    void GetFriend(class UObject* WorldContextObject, class APlayerController* PlayerController, const FBPUniqueNetId FriendUniqueNetId, FBPFriendInfo& Friend);
}; // Size: 0x28

class UAdvancedVoiceLibrary : public UBlueprintFunctionLibrary
{

    bool UnRegisterRemoteTalker(class UObject* WorldContextObject, const FBPUniqueNetId& UniqueNetId);
    void UnRegisterLocalTalker(class UObject* WorldContextObject, uint8 LocalPlayerNum);
    void UnRegisterAllLocalTalkers(class UObject* WorldContextObject);
    bool UnMuteRemoteTalker(class UObject* WorldContextObject, uint8 LocalUserNum, const FBPUniqueNetId& UniqueNetId, bool bIsSystemWide);
    void StopNetworkedVoice(class UObject* WorldContextObject, uint8 LocalPlayerNum);
    void StartNetworkedVoice(class UObject* WorldContextObject, uint8 LocalPlayerNum);
    void RemoveAllRemoteTalkers(class UObject* WorldContextObject);
    bool RegisterRemoteTalker(class UObject* WorldContextObject, const FBPUniqueNetId& UniqueNetId);
    bool RegisterLocalTalker(class UObject* WorldContextObject, uint8 LocalPlayerNum);
    void RegisterAllLocalTalkers(class UObject* WorldContextObject);
    bool MuteRemoteTalker(class UObject* WorldContextObject, uint8 LocalUserNum, const FBPUniqueNetId& UniqueNetId, bool bIsSystemWide);
    bool IsRemotePlayerTalking(class UObject* WorldContextObject, const FBPUniqueNetId& UniqueNetId);
    bool IsPlayerMuted(class UObject* WorldContextObject, uint8 LocalUserNumChecking, const FBPUniqueNetId& UniqueNetId);
    bool IsLocalPlayerTalking(class UObject* WorldContextObject, uint8 LocalPlayerNum);
    void IsHeadsetPresent(class UObject* WorldContextObject, bool& bHasHeadset, uint8 LocalPlayerNum);
    void GetNumLocalTalkers(class UObject* WorldContextObject, int32& NumLocalTalkers);
}; // Size: 0x28

class UBPDownloadableContentDescriptor : public UObject
{

    void SetupProperties(bool& IsValid);
    TEnumAsByte<EDLCState::Type> GetState();
    void GetProperty(FString InJsonName, class UBPVariant* oValue);
    FString GetPlatformID();
    FString GetId();
    void GetArrayProperty(FString InJsonName, TArray<class UBPVariant*>& oValue);
}; // Size: 0x38

class UBPInt64 : public UObject
{

    void SetLow(int32 InValue);
    void SetHigh(int32 InValue);
    int32 GetLow();
    int32 GetHigh();
}; // Size: 0x30

class UBPOnlineStatsRowFunctionLibrary : public UBlueprintFunctionLibrary
{

    int32 GetRank(FBPOnlineStatsRow& reference);
    class UBPVariant* GetPlayerScore(FBPOnlineStatsRow& reference, const FName& StatName);
    FString GetPlayerNickname(FBPOnlineStatsRow& reference);
    FBPUniqueNetId GetPlayerId(FBPOnlineStatsRow& reference);
    FString GetAdditionalDataAsJson(FBPOnlineStatsRow& reference);
}; // Size: 0x28

class UBPVariant : public UObject
{

    void SetValue(const class UBPVariant* Value);
    void SetStringValue(FString InData);
    void SetIntValue(int32 InData);
    void SetInt64Value(const class UBPInt64* InValue);
    void SetFloatValue(float InData);
    void SetBoolValue(bool InData);
    TEnumAsByte<EVariantType::Type> GetType();
    void GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData);
    void GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData);
    void GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, class UBPInt64*& OutData);
    void GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData);
    void GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData);
}; // Size: 0x40

class UBaseChallengeServiceInterface : public UChallengeServiceInterface
{
    TMap<class FName, class UChallengeDescriptor*> m_Challenges;                      // 0x0060 (size: 0x50)
    TArray<class UChallengeDescriptor*> m_CurrentChallenges;                          // 0x00B0 (size: 0x10)
    TArray<class UChallengeDescriptor*> m_PreviousChallenges;                         // 0x00C0 (size: 0x10)

}; // Size: 0x110

class UCancelFindSessionsCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FCancelFindSessionsCallbackProxyOnSuccess OnSuccess;                              // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FCancelFindSessionsCallbackProxyOnFailure OnFailure;                              // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();
    class UObject* WorldContextObject;                                                // 0x0070 (size: 0x8)

    class UCancelFindSessionsCallbackProxy* CancelFindSessions(class UObject* WorldContextObject, class APlayerController* PlayerController);
}; // Size: 0x78

class UChallengeDescriptor : public UObject
{
    FName m_oChallengeId;                                                             // 0x0028 (size: 0x8)
    FName m_leaderboardId;                                                            // 0x0054 (size: 0x8)

    void GetProperty(FString InJsonName, class UBPVariant* oValue);
    void GetArrayProperty(FString InJsonName, TArray<class UBPVariant*>& oValue);
}; // Size: 0x70

class UChallengeDescriptorV2 : public UObject
{
    FName m_oChallengeId;                                                             // 0x0028 (size: 0x8)
    FName ChallengeName;                                                              // 0x0030 (size: 0x8)
    FDateTime From;                                                                   // 0x0048 (size: 0x8)
    FDateTime To;                                                                     // 0x0050 (size: 0x8)

    bool IsCurrent();
    FDateTime GetToLocal();
    FDateTime GetTo();
    void GetProperty(FString InJsonName, class UBPVariant* oValue);
    FDateTime GetFromLocal();
    FDateTime GetFrom();
    FName GetChallengeName();
    FName GetChallengeId();
    void GetArrayProperty(FString InJsonName, TArray<class UBPVariant*>& oValue);
    FString ConvertDescriptorDataToString(class UChallengeDescriptorV2* Descriptor);
}; // Size: 0x58

class UChallengeServiceInterface : public UObject
{
}; // Size: 0x58

class UCreateSessionCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{
    FCreateSessionCallbackProxyAdvancedOnSuccess OnSuccess;                           // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FCreateSessionCallbackProxyAdvancedOnFailure OnFailure;                           // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();
    class UObject* WorldContextObject;                                                // 0x00B0 (size: 0x8)

    class UCreateSessionCallbackProxyAdvanced* CreateAdvancedSession(class UObject* WorldContextObject, const TArray<FSessionPropertyKeyPair>& ExtraSettings, class APlayerController* PlayerController, int32 PublicConnections, int32 PrivateConnections, bool bUseLAN, bool bAllowInvites, bool bIsDedicatedServer, bool bUsePresence, bool bAllowJoinViaPresence, bool bAllowJoinViaPresenceFriendsOnly, bool bAntiCheatProtected, bool bUsesStats, bool bShouldAdvertise);
}; // Size: 0xB8

class UCustomServicesLoginFlow : public UIgnitionWorldObject
{
}; // Size: 0x58

class UDLCDescriptor : public UObject
{

    void UpdateState(TEnumAsByte<EDLCState::Type> InState);
    void SetReleased(bool InIsReleased);
    void SetPlatformId(FString InPlatformId);
    void SetJoinRequestBitMaskOffset(int32 InJoinRequestBitMaskOffset);
    void SetId(FName InId);
    void SetAffectsMultiplayer(bool InAffectsMultiplayer);
    bool IsValid();
    bool IsReleased();
    TEnumAsByte<EDLCState::Type> GetState();
    FString GetPlatformID();
    int32 GetJoinRequestBitMaskOffset();
    FName GetId();
    bool AffectsMultiplayer();
}; // Size: 0x50

class UDLCManagerV2 : public UObject
{
    FDLCManagerV2OnProductsFetchFinished OnProductsFetchFinished;                     // 0x0028 (size: 0x10)
    void EmptyOnlineDelegate();
    FDLCManagerV2OnNewProductInstalled OnNewProductInstalled;                         // 0x0038 (size: 0x10)
    void EmptyOnlineDelegate();
    TArray<class UDLCDescriptor*> DLCList;                                            // 0x0058 (size: 0x10)
    FSoftClassPath DLCInfoRetrieverClass;                                             // 0x0068 (size: 0x18)
    class ULocalDLCInfoRetriever* LocalDLCInfoRetriever;                              // 0x0080 (size: 0x8)
    TArray<FForcedDLCState> DLCsToForceState;                                         // 0x00A8 (size: 0x10)

    void OpenDLCStorePage(const FBPUniqueNetId& inUser, const class UDLCDescriptor* inProductToShow);
    bool IsDLCReleased(const FName& DLCId);
    void GetReleasedDLCList(TArray<class UDLCDescriptor*>& OutReleasedDLCList);
    bool GetPriceInfo(const FName& DLCId, FDLCPriceInfo& PriceInfo);
    TEnumAsByte<EDLCState::Type> GetDLCState(const FName& DLCId);
    void GetDLCList(TArray<class UDLCDescriptor*>& OutDLCList);
    void GetDLCInStateList(TEnumAsByte<EDLCState::Type> DLCState, TArray<class UDLCDescriptor*>& OutDLCInStateList);
    int32 GetDLCInStateCount(TEnumAsByte<EDLCState::Type> DLCState);
    class UDLCDescriptor* GetDLCDescriptorByPlatformId(FString DLCPlatformId);
    class UDLCDescriptor* GetDLCDescriptorById(const FName& DLCId);
    bool AreDLCsEnabled();
}; // Size: 0xB8

class UDedicatedServerGameSessionComponent : public UActorComponent
{
}; // Size: 0xD8

class UDownloadDLCAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FDownloadDLCAsyncCallOnSuccess OnSuccess;                                         // 0x0030 (size: 0x10)
    void DLCArrayDelegate(const TArray<class UBPDownloadableContentDescriptor*>& DLCs);
    FDownloadDLCAsyncCallOnFailure OnFailure;                                         // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UDownloadDLCAsyncCall* RefreshOwnedDLCs(class UObject* WorldContextObject, const FBPUniqueNetId& inUser, TSubclassOf<class UBPDownloadableContentDescriptor> ObjectType);
    class UDownloadDLCAsyncCall* DownloadDLCs(class UObject* WorldContextObject, const FBPUniqueNetId& inUser, bool Force, TSubclassOf<class UBPDownloadableContentDescriptor> ObjectType);
}; // Size: 0x80

class UDownloadableContentFunctionLibrary : public UBlueprintFunctionLibrary
{

    void OpenStorePage(const FBPUniqueNetId& inUser, const class UBPDownloadableContentDescriptor* inProductToShow);
}; // Size: 0x28

class UEloLobbySorterSettings : public ULobbySorterSettings
{
    int32 _KFactor;                                                                   // 0x0030 (size: 0x4)

}; // Size: 0x38

class UEmptyPolicyHandlerComponent : public UPolicyHandlerLoginComponent
{
}; // Size: 0x58

class UEndSessionCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FEndSessionCallbackProxyOnSuccess OnSuccess;                                      // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FEndSessionCallbackProxyOnFailure OnFailure;                                      // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();
    class UObject* WorldContextObject;                                                // 0x0070 (size: 0x8)

    class UEndSessionCallbackProxy* EndSession(class UObject* WorldContextObject, class APlayerController* PlayerController);
}; // Size: 0x78

class UFindFriendSessionCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FFindFriendSessionCallbackProxyOnSuccess OnSuccess;                               // 0x0030 (size: 0x10)
    void BlueprintFindFriendSessionDelegate(const TArray<FBlueprintSessionResult>& Results);
    FFindFriendSessionCallbackProxyOnFailure OnFailure;                               // 0x0040 (size: 0x10)
    void BlueprintFindFriendSessionDelegate(const TArray<FBlueprintSessionResult>& Results);
    class UObject* WorldContextObject;                                                // 0x0080 (size: 0x8)

    class UFindFriendSessionCallbackProxy* FindFriendSession(class UObject* WorldContextObject, class APlayerController* PlayerController, const FBPUniqueNetId& FriendUniqueNetId);
}; // Size: 0x88

class UFindSessionsCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{
    FFindSessionsCallbackProxyAdvancedOnSuccess OnSuccess;                            // 0x0030 (size: 0x10)
    void BlueprintFindSessionsResultDelegate(const TArray<FBlueprintSessionResult>& Results);
    FFindSessionsCallbackProxyAdvancedOnFailure OnFailure;                            // 0x0040 (size: 0x10)
    void BlueprintFindSessionsResultDelegate(const TArray<FBlueprintSessionResult>& Results);
    class UObject* WorldContextObject;                                                // 0x00A0 (size: 0x8)

    class UFindSessionsCallbackProxyAdvanced* FindSessionsAdvanced(class UObject* WorldContextObject, class APlayerController* PlayerController, int32 MaxResults, bool bUseLAN, TEnumAsByte<EBPServerPresenceSearchType::Type> ServerTypeToSearch, const TArray<FSessionsSearchSetting>& Filters);
    void FilterSessionResults(const TArray<FBlueprintSessionResult>& SessionResults, const TArray<FSessionsSearchSetting>& Filters, TArray<FBlueprintSessionResult>& FilteredResults);
}; // Size: 0xA8

class UGameDeferredTaskQueue : public UDeferredTaskQueue
{

    void OnSessionDestroyed(const FName& SubSystemName, const FName& Session, bool bSuccessful);
    void OnPreLoadMap(FString Map);
    void OnPreClientTravel(FString PendingURL, TEnumAsByte<ETravelType> TravelType, bool bIsSeamlessTravel);
    void OnPostLoadMap(class UWorld* World);
}; // Size: 0xF0

class UGameLiftServerGameSessionComponent : public UDedicatedServerGameSessionComponent
{
}; // Size: 0x1A0

class UGameSessionProfilerComponent : public UActorComponent
{
    TArray<FName> Profilers;                                                          // 0x0180 (size: 0x10)

}; // Size: 0x1E0

class UGameSparksLoginFlow : public UCustomServicesLoginFlow
{
    class UPolicyHandlerLoginComponent* _PolicyHandler;                               // 0x0070 (size: 0x8)
    class UPlatformLoginFlow* _PlatformLoginFlow;                                     // 0x0078 (size: 0x8)

}; // Size: 0x90

class UGameStateCommonComponent : public UActorComponent
{
    FName MatchState;                                                                 // 0x00B0 (size: 0x8)

    void SetMatchState(class UObject* WorldContextObject, FName InMatchState);
    void OnRep_MatchState();
    void NotifyMatchStateChanged();
    void NotifyChanged();
    TArray<class APlayerState*> GetHumanPlayerStates();
    class UGameStateCommonComponent* GetGameStateCommonComponent(class UObject* WorldContextObject);
    void GetAIPlayerStates(TArray<class APlayerState*>& AIPlayerStates);
}; // Size: 0xB8

class UGetFriendsCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FGetFriendsCallbackProxyOnSuccess OnSuccess;                                      // 0x0030 (size: 0x10)
    void BlueprintGetFriendsListDelegate(const TArray<FBPFriendInfo>& Results);
    FGetFriendsCallbackProxyOnFailure OnFailure;                                      // 0x0040 (size: 0x10)
    void BlueprintGetFriendsListDelegate(const TArray<FBPFriendInfo>& Results);
    class UObject* WorldContextObject;                                                // 0x0068 (size: 0x8)

    class UGetFriendsCallbackProxy* GetAndStoreFriendsList(class UObject* WorldContextObject, class APlayerController* PlayerController);
}; // Size: 0x70

class UGetPrivilegeAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FGetPrivilegeAsyncCallOnPrivilegeCheckComplete OnPrivilegeCheckComplete;          // 0x0030 (size: 0x10)
    void OnPrivilegeCheckComplete(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
    class UObject* WorldContextObject;                                                // 0x0068 (size: 0x8)

    class UGetPrivilegeAsyncCall* CheckPrivilege(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, TEnumAsByte<EBPUserPrivileges::Type> Privilege);
}; // Size: 0x70

class UGetRecentPlayersCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FGetRecentPlayersCallbackProxyOnSuccess OnSuccess;                                // 0x0030 (size: 0x10)
    void BlueprintGetRecentPlayersDelegate(const TArray<FBPOnlineRecentPlayer>& Results);
    FGetRecentPlayersCallbackProxyOnFailure OnFailure;                                // 0x0040 (size: 0x10)
    void BlueprintGetRecentPlayersDelegate(const TArray<FBPOnlineRecentPlayer>& Results);
    class UObject* WorldContextObject;                                                // 0x0088 (size: 0x8)

    class UGetRecentPlayersCallbackProxy* GetAndStoreRecentPlayersList(class UObject* WorldContextObject, const FBPUniqueNetId& UniqueNetId);
}; // Size: 0x90

class UIdentityHandler : public UObject
{
    FIdentityHandlerPlayerLogginEvent PlayerLogginEvent;                              // 0x0028 (size: 0x10)
    void UserLoginStateChange(int32 LocalUserIndex);
    FIdentityHandlerPlayerStatusEvent PlayerStatusEvent;                              // 0x0038 (size: 0x10)
    void UserLoginStatusChange(int32 LocalUserIndex, TEnumAsByte<EBPLoginStatus::Type> OldStatus, TEnumAsByte<EBPLoginStatus::Type> NewStatus, const FBPUniqueNetId& NewId);
    FIdentityHandlerLoginCompleteEvent LoginCompleteEvent;                            // 0x0048 (size: 0x10)
    void BPLoginComplete(int32 LocalUserNum, bool bWasSuccessful, const FBPUniqueNetId& UserId, FString Error);
    FIdentityHandlerOnPrivilegeCheckComplete OnPrivilegeCheckComplete;                // 0x0058 (size: 0x10)
    void OnPrivilegeCheckComplete(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeChecked, bool bWasSuccessful, int32 LocalUserNum);
    FIdentityHandlerOnLocalPlayerProfileChanged OnLocalPlayerProfileChanged;          // 0x0068 (size: 0x10)
    void LocalPlayerProfileChanged(const FBPUniqueNetId& PreviousUser, const FBPUniqueNetId& NewUser);

    void SetUserAsActive(int32 UserNum, bool bActive);
    void RemovePrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum);
    void OnLocalPlayerRemoved(class ULocalPlayer* RemovedLocalPlayer);
    void OnLocalPlayerAdded(class ULocalPlayer* AddedLocalPlayer);
    bool IsUGCRestricted(int32 LocalUserNum);
    bool IsSystemUpdateRequired(int32 LocalUserNum);
    bool IsPatchRequired(int32 LocalUserNum);
    bool IsChatRestricted(int32 LocalUserNum);
    bool IsAgeRestricted(int32 LocalUserNum);
    bool HasValidPrivilegeResult(int32 LocalUserNum);
    bool HasPlatformMembership(int32 LocalUserNum);
    bool HasOnlineRestricted(int32 LocalUserNum);
    bool HasCachedPrivilege(TEnumAsByte<EBPUserPrivileges::Type> PrivilegeToCheck, int32 LocalUserNum);
    void GetLastPrivilegeResultByPrivilege(TEnumAsByte<EBPUserPrivileges::Type> UserPrivilege, int32& GetResult, int32 LocalUserNum);
    void GetLastPrivilegeResult(int32& GetResult, int32 LocalUserNum);
    TEnumAsByte<EBPLoginStatus::Type> GetCachedLoginStatus(int32 LocalUserNum);
    bool CanUserUseCrossPlayFeatures(int32 LocalUserNum);
    bool CanUserAccessUGCFeatures(int32 LocalUserNum);
    bool CanUseCrossPlayFeatures();
    bool CanAccessUGCFeatures();
}; // Size: 0x258

class UIgnitionErrorComposer : public UBlueprintFunctionLibrary
{

    bool ExtractErrorString(int32 ErrorCode, FString& Value);
    bool ExtractErrorCode(FString InErrorString, int32& Value);
}; // Size: 0x28

class UIgnitionGameEventConverterHandler : public UObject
{
    TMap<class FString, class FGameEventDecoratorConfiguration> Decorators;           // 0x0030 (size: 0x50)
    TMap<class FString, class FString> EventToEventNameConvertion;                    // 0x0080 (size: 0x50)
    TArray<class UObject*> decoratorsStrongReferences;                                // 0x00D0 (size: 0x10)

}; // Size: 0x138

class UIgnitionGameEventDefaultSubsystemConverterHandler : public UIgnitionGameEventConverterHandler
{
}; // Size: 0x138

class UIgnitionGameEventNativeSubsystemConverterHandler : public UIgnitionGameEventConverterHandler
{
}; // Size: 0x138

class UIgnitionNetworkCrossPlayHandler : public UObject
{
}; // Size: 0xE0

class UIgnitionNetworkLibrary : public UBlueprintFunctionLibrary
{

    FName VoiceSubsystemName();
    void UniqueNetIdToString(const FBPUniqueNetId& UniqueNetId, FString& String);
    FName UniqueNetIdToName(const FBPUniqueNetId& UniqueNetId);
    void SetPlayerName(class APlayerController* PlayerController, FString PlayerName);
    void RefreshUserContext(const class UObject* WorldContextObject, const FBPUniqueNetId& User);
    bool PrettifyJson(FString JsonToPrettify, FString& PrettifiedJson);
    FName NativePlatformServiceName();
    TArray<FSessionPropertyKeyPair> MakeSessionPropertyArrayFromJson(FString JsonData);
    FSessionsSearchSetting MakeLiteralSessionSearchProperty(FSessionPropertyKeyPair SessionSearchProperty, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOp);
    FSessionPropertyKeyPair MakeLiteralSessionPropertyString(FName Key, FString Value);
    FSessionPropertyKeyPair MakeLiteralSessionPropertyInt(FName Key, int32 Value);
    FSessionPropertyKeyPair MakeLiteralSessionPropertyFloat(FName Key, float Value);
    FSessionPropertyKeyPair MakeLiteralSessionPropertyByte(FName Key, uint8 Value);
    FSessionPropertyKeyPair MakeLiteralSessionPropertyBool(FName Key, bool Value);
    bool IsValidSession(const FBlueprintSessionResult& SessionResult);
    bool IsValidDelegateHandle(const FBPDelegateHandle& Handle);
    bool IsSessionPropertyOfType(const FSessionPropertyKeyPair& SessionParam, TEnumAsByte<EVariantType::Type> Type);
    bool IsInOnlineSession(const class UObject* WorldContextObject);
    void InitSessionPropertiesConversionTable(class UDataTable* ConversionTable);
    bool HasOnlineSubsystem(FName SubSystemName);
    void GetUniqueNetIdBySubSystemFromPlayerState(const FName& SubSystemName, class APlayerState* PlayerState, FBPUniqueNetId& UniqueNetId);
    void GetUniqueNetIdBySubSystem(const FName& SubSystemName, class APlayerController* PlayerController, FBPUniqueNetId& UniqueNetId);
    void GetUniqueBuildID(FBlueprintSessionResult SessionResult, int32& UniqueBuildId);
    void GetSessionState(const class UObject* WorldContextObject, TEnumAsByte<EBPOnlineSessionState::Type>& SessionState);
    FString GetSessionName(const FBlueprintSessionResult& Result);
    FString GetPlayerSessionIdOptionKey();
    void GetPlayerName(class APlayerController* PlayerController, FString& PlayerName);
    class APlayerController* GetPlayerControllerFromNetId(const class UObject* WorldContextObject, const FBPUniqueNetId& PlayerNetId);
    int32 GetNumberOfPlayerysSlotInLobby(FBlueprintSessionResult Session);
    int32 GetNumberOfPlayerysInLobby(FBlueprintSessionResult Session);
    void GetNumberOfNetworkPlayers(const class UObject* WorldContextObject, int32& NumNetPlayers);
    void GetNetPlayerIndex(class APlayerController* PlayerController, int32& NetPlayerIndex);
    int32 GetLocalToUTCSecondsOffset();
    FDateTime GetLocalDateFromUtc(const FDateTime& UtcDate);
    FString GetLobbyPasswordOptionKey();
    FString GetLiteralFromSessionPropertyString(FSessionPropertyKeyPair Value);
    int32 GetLiteralFromSessionPropertyInt(FSessionPropertyKeyPair Value);
    float GetLiteralFromSessionPropertyFloat(FSessionPropertyKeyPair Value);
    uint8 GetLiteralFromSessionPropertyByte(FSessionPropertyKeyPair Value);
    bool GetLiteralFromSessionPropertyBool(FSessionPropertyKeyPair Value);
    FString GetInviteOptionKey();
    FString GetEloOptionKey();
    FString GetDLCOptionKey();
    void GetCurrentUniqueBuildID(int32& UniqueBuildId);
    TArray<FBlueprintSessionResult> GenerateRandomSearchResult(const class UObject* WorldContextObject, int32 numberOfResults, const TArray<FSessionPropertyKeyPair>& SessionTemplate, const FName& SessionPropertyName, int32 PublicConnections, int32 PrivateConnections);
    FBPDelegateHandle GenerateNewDelegateHandle();
    bool FindSessionProperty(const TArray<FSessionPropertyKeyPair>& SessionProperties, const FName& PropertyKey, FSessionPropertyKeyPair& OutFoundProperty);
    bool EqualEqualUniqueNetId(const FBPUniqueNetId& A, const FBPUniqueNetId& B);
    FName DefaultPlatformServiceName();
    TArray<FSessionsSearchSetting> CreateSessionSearchSettings(const TArray<FSessionPropertyKeyPair>& SearchProperties, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOperator);
    void CopySessionPropertyValue(const FSessionPropertyKeyPair& FromParam, FSessionPropertyKeyPair& ToParam);
    bool CompareDelegateHandle(const FBPDelegateHandle& LHandle, const FBPDelegateHandle& RHandle);
}; // Size: 0x28

class UIgnitionOnlineSessionClient : public UOnlineSessionClient
{
}; // Size: 0x1E0

class UIgnitionRemoteFileManager : public UObject
{
    FIgnitionRemoteFileManagerOnBrowseFilesResponse OnBrowseFilesResponse;            // 0x0028 (size: 0x10)
    void IgnitionRemoteFileManagerBrowseFilesDelegate(int32 Response, const TArray<FIgnitionRemoteFileHeader>& HeaderList, int32 TotalNum);
    FIgnitionRemoteFileManagerOnGetFileHeadersByIdResponse OnGetFileHeadersByIdResponse; // 0x0038 (size: 0x10)
    void IgnitionRemoteFileManagerGetFileHeadersByIdDelegate(int32 Response, const TArray<FIgnitionRemoteFileHeader>& HeaderList);
    FIgnitionRemoteFileManagerOnGetFileResponse OnGetFileResponse;                    // 0x0048 (size: 0x10)
    void IgnitionRemoteFileManagerGetFileDelegate(int32 Response, const FIgnitionRemoteFile& DownloadedFile);
    FIgnitionRemoteFileManagerOnGetFilesByIdsResponse OnGetFilesByIdsResponse;        // 0x0058 (size: 0x10)
    void IgnitionRemoteFileManagerGetFilesByIdsDelegate(int32 Response, const TArray<FIgnitionRemoteFile>& DownloadedFiles);
    FIgnitionRemoteFileManagerOnPublishNewFileResponse OnPublishNewFileResponse;      // 0x0068 (size: 0x10)
    void IgnitionRemoteFileManagerPublishNewFileDelegate(int32 Response, const FIgnitionRemoteFileHeader& PublishedHeaderFile);
    FIgnitionRemoteFileManagerOnEditFileResponse OnEditFileResponse;                  // 0x0078 (size: 0x10)
    void IgnitionRemoteFileManagerEditFileDelegate(int32 Response, const FIgnitionRemoteFileHeader& EditedHeaderFile);
    FIgnitionRemoteFileManagerOnReportFileResponse OnReportFileResponse;              // 0x0088 (size: 0x10)
    void IgnitionRemoteFileManagerReportFileDelegate(int32 Response, FString FileId);
    FIgnitionRemoteFileManagerOnCheckUpdatesIdsResponse OnCheckUpdatesIdsResponse;    // 0x0098 (size: 0x10)
    void IgnitionRemoteFileManagerCheckUpdatesIdsDelegate(int32 Response, const FCheckUpdatesIdsResponse& UpdatedIdsResponse);
    FIgnitionRemoteFileManagerOnLikeFileResponse OnLikeFileResponse;                  // 0x00A8 (size: 0x10)
    void IgnitionRemoteFileManagerLikeFileDelegate(int32 Response, FString FileId);
    FIgnitionRemoteFileManagerOnUnlikeFileResponse OnUnlikeFileResponse;              // 0x00B8 (size: 0x10)
    void IgnitionRemoteFileManagerUnlikeFileDelegate(int32 Response, FString FileId);
    FIgnitionRemoteFileManagerOnIncrementDownloadFileResponse OnIncrementDownloadFileResponse; // 0x00C8 (size: 0x10)
    void IgnitionRemoteFileManagerIncrementDownloadFileDelegate(int32 Response, FString FileId);
    FIgnitionRemoteFileManagerOnDeleteFileResponse OnDeleteFileResponse;              // 0x00D8 (size: 0x10)
    void IgnitionRemoteFileManagerDeleteFileDelegate(int32 Response, FString FileId);
    FIgnitionRemoteFileManagerOnGetTotalLikesResponse OnGetTotalLikesResponse;        // 0x00E8 (size: 0x10)
    void IgnitionRemoteFileManagerGetUserLikesDelegate(int32 Response, FString UserId, int32 Likes);
    FIgnitionRemoteFileManagerOnGetTotalDownloadsResponse OnGetTotalDownloadsResponse; // 0x00F8 (size: 0x10)
    void IgnitionRemoteFileManagerGetUserDownloadsDelegate(int32 Response, FString UserId, int32 NumDownloads);
    bool bMustUseBlockedUsers;                                                        // 0x0108 (size: 0x1)
    int32 Version;                                                                    // 0x010C (size: 0x4)
    int32 NumOfExtraTokensToKeep;                                                     // 0x0110 (size: 0x4)

    EIgnitionRemoteFileManagerResponse GetResponseValue(int32 ResponseCode);
}; // Size: 0x150

class UIgnitionStatisticsServiceManager : public UObject
{
    FIgnitionStatisticsServiceManagerOnGetStatisticsBatchDelegate OnGetStatisticsBatchDelegate; // 0x0028 (size: 0x10)
    void IgnitionStatisticsServiceManagerGetStatisticsBatchDelegate(EIgnitionStatisticsServiceResponse Response, const TArray<FString>& UsersId, FString StatisticsJson);
    FIgnitionStatisticsServiceManagerOnGetStatisticsDelegate OnGetStatisticsDelegate; // 0x0038 (size: 0x10)
    void IgnitionStatisticsServiceManagerGetStatisticsDelegate(EIgnitionStatisticsServiceResponse Response, FString UserId, FString StatisticsJson);
    FIgnitionStatisticsServiceManagerOnTriggerEventDelegate OnTriggerEventDelegate;   // 0x0048 (size: 0x10)
    void IgnitionStatisticsServiceManagerTriggerEventDelegate(EIgnitionStatisticsServiceResponse Response);

}; // Size: 0x68

class UInt64Composer : public UObject
{
    bool ForPush;                                                                     // 0x0028 (size: 0x1)
    bool Ensure52BitPrecision;                                                        // 0x0029 (size: 0x1)

    void SetPrecisionMode(bool IsOnly52Bit);
    void SetMode(bool IsForPush);
    bool PushValue(int32 Value, int32 nBits);
    bool PopValue(int32 nBits, int32& OutValue);
    bool IsPushMode();
    bool Is52BitPrecision();
    class UBPInt64* ConvertToInt64(const class UInt64Composer* InComposer);
    class UInt64Composer* ConvertFromInt64(const class UBPInt64* InValue);
    void Clear();
}; // Size: 0x40

class ULeaderboardReadAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FLeaderboardReadAsyncCallOnSuccess OnSuccess;                                     // 0x0030 (size: 0x10)
    void OlineStatsArrayDelegate(const TArray<FBPOnlineStatsRow>& Rows, int32 NumberOfRowsOnServer);
    FLeaderboardReadAsyncCallOnFailure OnFailure;                                     // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class ULeaderboardReadAsyncCall* ReadPlayerRecord(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType);
    class ULeaderboardReadAsyncCall* ReadLeaderboardByRank(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, int32 RankFrom, int32 NumberOfRows);
    class ULeaderboardReadAsyncCall* ReadLeaderboardByPlayers(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType, const TArray<FBPUniqueNetId>& aPlayers);
    class ULeaderboardReadAsyncCall* ReadLeaderboardByFriends(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, TEnumAsByte<EVariantType::Type> ExpectedType);
}; // Size: 0xB8

class ULeaderboardUploadAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FLeaderboardUploadAsyncCallOnSuccess OnSuccess;                                   // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FLeaderboardUploadAsyncCallOnFailure OnFailure;                                   // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class ULeaderboardUploadAsyncCall* UploadRecord(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FName StatName, const class UBPVariant* StatValue);
}; // Size: 0x90

class ULobbySorterSettings : public UObject
{
    float _ruleWeight;                                                                // 0x0028 (size: 0x4)

}; // Size: 0x30

class ULocalDLCInfoRetriever : public UObject
{
}; // Size: 0x28

class ULoginAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FLoginAsyncCallOnSuccess OnSuccess;                                               // 0x0030 (size: 0x10)
    void AsyncLoginSuccessComplete(const FBPUniqueNetId& UserId);
    FLoginAsyncCallOnFailure OnFailure;                                               // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class ULoginAsyncCall* DoPlayerLogin(class UObject* WorldContextObject, class APlayerController* PlayerToLogin, bool bOnlineProfile);
}; // Size: 0x98

class UMileNetChallengeServiceInterface : public UBaseChallengeServiceInterface
{
}; // Size: 0x120

class UMileNetChallengeServiceV2 : public UObject
{
    FMileNetChallengeServiceV2OnChallengeEnlisted OnChallengeEnlisted;                // 0x0030 (size: 0x10)
    void BoolAndNameDelegate(bool Value, const FName& NameParam);
    FMileNetChallengeServiceV2OnCurrentChallengesRetrived OnCurrentChallengesRetrived; // 0x0040 (size: 0x10)
    void BoolOneParamDelegate(bool Value);
    FMileNetChallengeServiceV2OnPreviousChallengesRetrived OnPreviousChallengesRetrived; // 0x0050 (size: 0x10)
    void BoolOneParamDelegate(bool Value);
    TArray<class UChallengeDescriptorV2*> CurrentChallenges;                          // 0x0098 (size: 0x10)
    TArray<class UChallengeDescriptorV2*> PreviousChallenges;                         // 0x00A8 (size: 0x10)

    bool HasCurrentChallenge();
    FDateTime GetTime(bool bUtcTime);
    void GetPreviousChallenges(TArray<class UChallengeDescriptorV2*>& o_aChallenges);
    void GetCurrentChallenges(TArray<class UChallengeDescriptorV2*>& o_aChallenges);
    FDateTime GetCurrentChallengeEndTime();
    class UChallengeDescriptorV2* GetChallengeFromId(const FName& i_oEventId);
    void FetchPreviousChallenges(bool i_bForced);
    void FetchCurrentChallenges(bool i_bForced);
    void EnlistForChallenge(const FName& i_oEventId);
}; // Size: 0x108

class UMileNetFriends : public UIgnitionWorldObject
{
    FMileNetFriendsOnFriendsRetrieved OnFriendsRetrieved;                             // 0x0028 (size: 0x10)
    void MileNetOnFriendsRetrievedDelegate(bool bWasSuccessful, const TArray<FBPFriendInfo>& FriendList);
    FMileNetFriendsOnFriendsMileNetIdsRetrieved OnFriendsMileNetIdsRetrieved;         // 0x0038 (size: 0x10)
    void MileNetOnFriendsIdsRetrievedDelegate(bool bWasSuccessful, const FMileNetFriendsMap& FriendList);
    FMileNetFriendsOnFriendsMileNetIdsBatchRetrieved OnFriendsMileNetIdsBatchRetrieved; // 0x0048 (size: 0x10)
    void MileNetOnFriendsIdsBatchRetrievedDelegate(const TArray<FString>& MileNetIdsFetched);
    int32 FriendsRequestDelay;                                                        // 0x0058 (size: 0x4)
    FName TargetSubsystem;                                                            // 0x005C (size: 0x8)

}; // Size: 0xD8

class UMileNetFunctionLibrary : public UBlueprintFunctionLibrary
{
}; // Size: 0x28

class UMileNetLoginFlow : public UCustomServicesLoginFlow
{
    class UPolicyHandlerLoginComponent* _PolicyHandler;                               // 0x0060 (size: 0x8)
    class UPlatformLoginFlow* _PlatformLoginFlow;                                     // 0x0068 (size: 0x8)

}; // Size: 0x80

class UMileNetNotification : public UObject
{
    FString ID;                                                                       // 0x0028 (size: 0x10)
    FString Sender;                                                                   // 0x0038 (size: 0x10)
    FString receiver;                                                                 // 0x0048 (size: 0x10)
    FDateTime Date;                                                                   // 0x0058 (size: 0x8)
    int32 SecondsToLive;                                                              // 0x0060 (size: 0x4)

    void setTimeToLive(int32 TTL);
    void setReceiverId(FString InId);
    int32 getTimeToLive();
    FString getSenderId();
    FString getReceiverId();
    void GetProperty(FString InJsonName, class UBPVariant* oValue);
    FString GetId();
    FDateTime getDate();
    void GetArrayProperty(FString InJsonName, TArray<class UBPVariant*>& oValue);
    class UMileNetNotification* generateMileNetNotification(class UObject* OwnerObject, FString receiver, class UObject* Notification, int32 timeToLive);
}; // Size: 0x78

class UMileNetNotificationService : public UObject
{
    FMileNetNotificationServiceOnNotificationSent OnNotificationSent;                 // 0x0070 (size: 0x10)
    void OnNotificationSentDynamic(bool successful);
    FMileNetNotificationServiceOnNotificationFetched OnNotificationFetched;           // 0x0080 (size: 0x10)
    void OnNotificationFetchedDynamic(bool successful);
    FMileNetNotificationServiceOnNotificationCommitted OnNotificationCommitted;       // 0x0090 (size: 0x10)
    void OnNotificationCommitCompletedDynamic(bool successful);
    TArray<class UMileNetNotification*> Notifications;                                // 0x00A0 (size: 0x10)

    void SendNotification(TArray<class UMileNetNotification*> Notifications);
    void GetNotifications(TArray<class UMileNetNotification*>& OutNotifications);
    void FetchNotification();
    void CommitNotificationsAsReceived(TArray<class UMileNetNotification*>& Notifications);
    void CommitNotificationIdsAsReceived(TArray<FString>& Notifications);
}; // Size: 0xC8

class UMpGameModeCommonComponent : public UActorComponent
{
    FMpGameModeCommonComponentOnPlayerJoined OnPlayerJoined;                          // 0x00B0 (size: 0x10)
    void PlayerRelatedEvent(class APlayerController* Player);
    FMpGameModeCommonComponentOnPlayerLeft OnPlayerLeft;                              // 0x00C0 (size: 0x10)
    void PlayerRelatedEvent(class APlayerController* Player);
    FMpGameModeCommonComponentOnPlayerInitialized OnPlayerInitialized;                // 0x00D0 (size: 0x10)
    void PlayerRelatedEvent(class APlayerController* Player);
    FMpGameModeCommonComponentOnHostAlone OnHostAlone;                                // 0x00E0 (size: 0x10)
    void EmptyOnlineDelegate();
    bool JoinedPlayersMustSpectate;                                                   // 0x0108 (size: 0x1)
    bool AllowSpectatorsToJoin;                                                       // 0x0109 (size: 0x1)

    void SoftKick(int32 PlayerId);
    void SetPlayerRoleRestriction(uint8 Role, int32 Restriction);
    void SetMinPlayingPlayers(int32 InMinPlayingPlayers);
    void OnPostLogin(class APlayerController* Player);
    void OnLogout(class APlayerController* Player);
    void OnInitialization(class APlayerController* Player);
    void Kick(int32 PlayerId);
    bool IsHostAlone();
    bool HaveToSpectate(class APlayerController* Player);
    void GetPlayersWithFlags(TArray<class APlayerController*>& Players, int32 Bitmask);
    void GetPlayers(TArray<class APlayerController*>& Players);
    class APlayerController* GetPlayerByUniqueNetIdStr(FString PlayerUniqueNetId);
    class APlayerController* GetPlayerByUniqueNetId(const FUniqueNetIdRepl& PlayerUniqueNetId);
    class APlayerController* GetPlayer(int32 PlayerId);
    FString GetOptionsToPassInNewLevel(bool bAbsolute);
    int32 GetNumPlayingPlayers();
    void GetNumPlayers(int32& NumSpectating, int32& NumPlaying, int32& NumPlayers);
    class UMpGameModeCommonComponent* GetMpGameModeCommonComponent(const class UObject* WorldContextObject);
    bool GetGameSpecificError(FString Options, int32& ErrorCode);
    void GetCurrentPlayersByRole(TMap<uint8, int32>& OutCurrentPlayers);
    void CheckHostAlone();
    void CheckAllPlayerRestrictions();
    bool CanJoin(const FUniqueNetIdRepl& UniqueId, FString Options, FString& ErrorMessage);
    void BroadcastPlayerLeft(class APlayerController* Player);
    void BroadcastPlayerJoined(class APlayerController* Player);
    bool AreRolePlayerRestrictionsSatisfied();
    bool AreAllPlayerRestictionsSatisfied();
}; // Size: 0x170

class UMpGameModeEloUpdaterComponent : public UActorComponent
{
    class UUpdateSessionCallbackProxyAdvanced* UpdateSessionProxy;                    // 0x00C0 (size: 0x8)

    void PlayerStateChanged(class APlayerState* PlayerState);
    void HandlePlayerRemoved(class APlayerController* Player);
    void HandleNewPlayer(class APlayerController* Player);
}; // Size: 0xE0

class UMpGameStateCommonComponent : public UActorComponent
{

    bool IsLocalPlayerState(const class APlayerState* PlayerState);
    bool IsLocalPlayer(int32 PlayerId);
    FBPUniqueNetId GetPlayerUniqueNetId(int32 PlayerId);
    void GetPlayerStateByUniqueNetId(FBPUniqueNetId UserId, class APlayerState*& PlayerState);
    class APlayerState* GetPlayerState(int32 PlayerId);
    void GetPlayersStatesWithFlags(TArray<class APlayerState*>& PlayersStates, int32 Bitmask);
    int32 GetNumPlayersWithFlags(int32 FlagsBitmask);
    int32 GetNumPlayersWithFlag(EMultiplayerPlayerStateFlags Flag);
    void GetHostPlayerState(class APlayerState*& PlayerState);
}; // Size: 0xB0

class UMpGameWaitPlayersActorComponent : public UActorComponent
{
    FMpGameWaitPlayersActorComponentOnAllPlayersReady OnAllPlayersReady;              // 0x00B0 (size: 0x10)
    void EmptyOnlineDelegate();
    FMpGameWaitPlayersActorComponentOnWaitingPlayersChanged OnWaitingPlayersChanged;  // 0x00C0 (size: 0x10)
    void EmptyOnlineDelegate();
    TArray<class APlayerController*> WaitingPlayers;                                  // 0x00D0 (size: 0x10)
    FName WaitingID;                                                                  // 0x00E0 (size: 0x8)
    TArray<FWaitPlayerSlot> WaitPlayersState;                                         // 0x00E8 (size: 0x10)

    void UnbindEvents();
    void StartWaitingPlayers(TArray<class APlayerController*>& Players, FName StartWaitingId);
    void SetReady(class APlayerController* Player, const FName& ReadyWaitingId, const bool InIsReady);
    void RemovePlayer(class APlayerController* Player);
    void ReceiveAllPlayerReady();
    void OnWaitPlayersStateReplicated();
    void OnPlayerLeft(class APlayerController* PlayerLeft);
    void OnPlayerIdChanged(const FBPUniqueNetId& OldId, const FBPUniqueNetId& NewId);
    void OnIsWaitingReplicated();
    void NotifyChanged();
    bool IsPlayerReadyByUniqueNetId(const FBPUniqueNetId& PlayerId);
    bool IsPlayerReady(const class APlayerState* PlayerState);
    TArray<class APlayerState*> GetWaitPlayerStates();
    TArray<class APlayerController*> GetPlayers(bool IsReady);
    FString GetPlayerHash(const class APlayerState* PlayerState);
    int32 GetNumPlayersReady();
    int32 GetNumPlayers();
    class UMpGameWaitPlayersActorComponent* GetMpGameWaitPlayersActorComponent(const class UObject* WorldContextObject);
    void EndWaitingPlayers();
    void CheckAllPlayersReady();
    void BindEvents();
}; // Size: 0xF8

class UMpPlayerControllerCommonComponent : public UActorComponent
{
    FMpPlayerControllerCommonComponentOnPlayerJoin OnPlayerJoin;                      // 0x00B0 (size: 0x10)
    void OnPlayerEventPlayerNameParam(FString PlayerName, FString PlayerUniqueNetId);
    FMpPlayerControllerCommonComponentOnPlayerJoin2 OnPlayerJoin2;                    // 0x00C0 (size: 0x10)
    void OnPlayerEventPlayerNameParamV2(FString PlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    FMpPlayerControllerCommonComponentOnPlatformSessionJoined OnPlatformSessionJoined; // 0x00D0 (size: 0x10)
    void PlatformSessionJoinedDelegate();
    FMpPlayerControllerCommonComponentOnPlayerLeft OnPlayerLeft;                      // 0x00E0 (size: 0x10)
    void OnPlayerEventPlayerNameParam(FString PlayerName, FString PlayerUniqueNetId);
    FMpPlayerControllerCommonComponentOnPlayerLeft2 OnPlayerLeft2;                    // 0x00F0 (size: 0x10)
    void OnPlayerEventPlayerNameParamV2(FString PlayerName, const FUniqueNetIdRepl& PlayerUniqueNetId);
    FMpPlayerControllerCommonComponentOnSpectatingPlayer OnSpectatingPlayer;          // 0x0100 (size: 0x10)
    void SpectatingPlayerDelegate(FString PlayerUniqueNetId, bool AllowedToSpectate);
    FMpPlayerControllerCommonComponentOnSpectatingPlayer2 OnSpectatingPlayer2;        // 0x0110 (size: 0x10)
    void SpectatingPlayerDelegateV2(const FUniqueNetIdRepl& PlayerUniqueNetId, bool AllowedToSpectate);
    FMpPlayerControllerCommonComponentOnPlayerRoleAssigned OnPlayerRoleAssigned;      // 0x0120 (size: 0x10)
    void PlayerRoleSetDelegate(FString PlayerUniqueNetId, bool RoleAssignedSuccesfully);
    FMpPlayerControllerCommonComponentOnPlayerRoleAssigned2 OnPlayerRoleAssigned2;    // 0x0130 (size: 0x10)
    void PlayerRoleSetDelegateV2(const FUniqueNetIdRepl& PlayerUniqueNetId, bool RoleAssignedSuccesfully);
    FString PlatformSessionId;                                                        // 0x0150 (size: 0x10)
    bool bWaitingForPlatformSession;                                                  // 0x0160 (size: 0x1)

    void SetUsingMultiplayerFeatures(EMultiplayerFeatures Features);
    void SetSubsystemSpecificOnlineEnvironment(const FName& OnlineSubsystem, FString SubsystemSpecificEnvironment);
    void SetPlatformSessionId(FString SessionId);
    void SetMultiplayerActiveGameplay(bool bUsingActiveGameplay);
    void SendSpectatePlayerById(const FUniqueNetIdRepl& PlayerUniqueNetId);
    void SendSpectatePlayer(FString PlayerUniqueNetId);
    void SendSoftKickPlayer(int32 PlayerId);
    void SendPlayerRoleById(const FUniqueNetIdRepl& PlayerUniqueNetId, uint8 PlayerRole);
    void SendPlayerRole(FString PlayerUniqueNetId, uint8 PlayerRole);
    void SendPlayerReady(bool bPlayerReady);
    void SendPlayerInitialized();
    void SendKickPlayer(int32 PlayerId);
    void SendHostAloneHandled();
    void ReceiveSpectatingPlayerById(const FUniqueNetIdRepl& PlayerUniqueNetId, bool AllowedToSpectate);
    void ReceiveSpectatingPlayer(FString PlayerUniqueNetId, bool AllowedToSpectate);
    void ReceiveRoleAssignedById(const FUniqueNetIdRepl& PlayerUniqueNetId, bool bSuccesful);
    void ReceiveRoleAssigned(FString PlayerUniqueNetId, bool bSuccesful);
    void ReceivePlayerLeft(FString PlayerName, const FUniqueNetIdRepl& UniqueNetId);
    void ReceivePlayerJoin(FString PlayerName, const FUniqueNetIdRepl& UniqueNetId);
    void ReceiveKickWithReason(EKickReason eReason);
    void ReceiveKick();
    void PlatformSessionJoinFlowCompleted(bool bWasSuccessful);
    void PlatformSessionCreateFlowCompleted(bool bWasSuccessful, FString InSessionStr);
    void OnWaitingForPlarformSession();
    void OnSeamlessTravelInitializationReceived(FInitializationData InitializationData);
    void OnPlatformSessionIdReceived();
    void OnInitializationReceived(FInitializationData InitializationData);
    void OnHostAloneHandled();
    void BroadcastPlatformSessionJoinFlowCompleted(bool bWasSuccessful);
}; // Size: 0x168

class UMpPlayerControllerWaitPlayersComponent : public UActorComponent
{

    void SendSetReady(const FName& WaitingID, const bool InIsReady);
    bool IsSetReady(const FName& WaitingID);
    class UMpPlayerControllerWaitPlayersComponent* GetMpPlayerControllerWaitPlayersComponent(const class UObject* WorldContextObject, int32 PlayerIndex);
}; // Size: 0xB0

class UMpPlayerStateComponent : public UActorComponent
{
    int32 PlayerFlags;                                                                // 0x00B0 (size: 0x4)

    void SetPlayerFlags(int32 Flags);
    void RemovePlayerFlags(int32 Flags);
    void RemovePlayerFlag(EMultiplayerPlayerStateFlags Flag);
    void ReceiveCopyProperties(class UMpPlayerStateComponent* NewComponent);
    void OnFlagsChanged();
    void NotifyChanged();
    bool IsPlayerReady();
    bool HasPlayerFlags(int32 Bitmask);
    bool HasPlayerFlag(EMultiplayerPlayerStateFlags Flag);
    int32 GetPlayerFlags();
    int32 GetElo();
    void AddPlayerFlags(int32 Flags);
    void AddPlayerFlag(EMultiplayerPlayerStateFlags Flag);
}; // Size: 0xC8

class UMpVoiceComponent : public UActorComponent
{
    FName PushToTalkAction;                                                           // 0x00B0 (size: 0x8)
    bool IsPushToTalk;                                                                // 0x00B8 (size: 0x1)
    class UInputComponent* InputComponent;                                            // 0x00E0 (size: 0x8)
    int32 PushToTalkActionPriority;                                                   // 0x00E8 (size: 0x4)
    bool RemoteCanTalk;                                                               // 0x00EC (size: 0x1)

    void SetRemoteCanTalk(bool CanTalk);
    void SetPushToTalk(bool IsPushToTalk);
    void Rep_RemoteCanTalk();
    void PushToTalk(bool IsPressed);
    void HandleOnSessionEnter();
}; // Size: 0xF0

class UMultiplayerUtilitiesFunctionLibrary : public UBlueprintFunctionLibrary
{

    void SetPlayerReady(class APlayerState* PlayerState, bool bIsReady);
    void SetIsLoggedIn(class APlayerState* Player, bool IsLoggedIn);
    void SetIsHost(class APlayerState* Player, bool IsHost);
    void SetInitialized(class APlayerState* Player, bool IsInitialized);
    bool IsPlayerReady(class APlayerState* PlayerState);
    bool IsHostAloneAllowed();
    bool IgnoreRolePlayerRestrictions();
    FBPUniqueNetId GetUniqueNetIdByString(FString UniqueNetIdString);
    TArray<FSessionPropertyKeyPair> GetSessionPropertiesFromSearchSettings(const TArray<FSessionsSearchSetting>& SearchSettings);
    int32 GetPlayerElo(const class APlayerState* Player);
}; // Size: 0x28

class UNetworkObject : public UObject
{
    bool bReplicates;                                                                 // 0x0028 (size: 0x1)

}; // Size: 0x30

class UPS4ChallengeServiceInterface : public UTSSChallengeServiceInterface
{
}; // Size: 0x150

class UPlatformLoginFlow : public UIgnitionWorldObject
{
}; // Size: 0x50

class UPlayerControllerCommonComponent : public UActorComponent
{
    FPlayerControllerCommonComponentOnPlayerStateChanged OnPlayerStateChanged;        // 0x00B0 (size: 0x10)
    void PlayerStateDelegate(class APlayerState* PlayerState);
    FPlayerControllerCommonComponentOnMatchStateChanged OnMatchStateChanged;          // 0x00C0 (size: 0x10)
    void MatchSteteDelegate(FName MatchState);
    FPlayerControllerCommonComponentOnGameStateChanged OnGameStateChanged;            // 0x00D0 (size: 0x10)
    void EmptyOnlineDelegate();
    FPlayerControllerCommonComponentOnInitialization OnInitialization;                // 0x00E0 (size: 0x10)
    void OnInitializationDelegate(FInitializationData InitializationData);
    FPlayerControllerCommonComponentOnSeamlessTravelInitialization OnSeamlessTravelInitialization; // 0x00F0 (size: 0x10)
    void OnInitializationDelegate(FInitializationData InitializationData);

    void ReceiveSeamlessTravelInitialization(FInitializationData InitializationData);
    void ReceiveInitialization(FInitializationData InitializationData);
    void HandlePlayerStateChanged(class APlayerState* PlayerState);
    void HandleMatchStateChanged(FName MatchState);
    void HandleGameStateChanged();
}; // Size: 0x100

class UPlayerEloSorter : public UPlayerStatesSorter
{
}; // Size: 0x28

class UPlayerMissingSorterSettings : public ULobbySorterSettings
{
}; // Size: 0x30

class UPlayerProperty : public UObject
{
    FBPUniqueNetId Player;                                                            // 0x0028 (size: 0x20)
    class UBPVariant* Data;                                                           // 0x0048 (size: 0x8)

}; // Size: 0x50

class UPlayerStatesClassFilter : public UPlayerStatesFilter
{
    TSubclassOf<class APlayerState> Type;                                             // 0x0028 (size: 0x8)

}; // Size: 0x30

class UPlayerStatesFilter : public UObject
{

    TArray<class APlayerState*> Filter(const TArray<class APlayerState*>& PlayerStatesToFilter);
}; // Size: 0x28

class UPlayerStatesFlagsFilter : public UPlayerStatesFilter
{
    int32 Flags;                                                                      // 0x0028 (size: 0x4)

}; // Size: 0x30

class UPlayerStatesSorter : public UObject
{

    void Sort(TArray<class APlayerState*>& PlayerStatesToSort, TArray<class APlayerState*>& PlayerStatesSorted);
}; // Size: 0x28

class UPolicyHandlerLoginComponent : public UIgnitionWorldObject
{
    FName PolicyDialogID;                                                             // 0x0040 (size: 0x8)
    FName PolicyChangedDialogID;                                                      // 0x0048 (size: 0x8)

}; // Size: 0x58

class UPropertyKeyPair : public UObject
{
    class UBPVariant* Data;                                                           // 0x0028 (size: 0x8)
    FName Key;                                                                        // 0x0030 (size: 0x8)

    void SetVariant(class UBPVariant* InData);
    void SetStringValue(FString InData);
    void SetIntValue(int32 InData);
    void SetInt64Value(const class UBPInt64* InValue);
    void SetFloatValue(float InData);
    void SetBoolValue(bool InData);
    class UBPVariant* GetVariant();
    TEnumAsByte<EVariantType::Type> GetType();
    void GetStringValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, FString& OutData);
    FName GetKey();
    void GetIntValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, int32& OutData);
    void GetInt64Value(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, class UBPInt64*& OutData);
    void GetFloatValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, float& OutData);
    void GetBoolValue(TEnumAsByte<EPropertyTypeCheck::Type>& GetResult, bool& OutData);
    class UPropertyKeyPair* ConstructInt(FName PropertyKey, int32 Value, class UObject* Outer);
    class UPropertyKeyPair* ConstructFloat(FName PropertyKey, float Value, class UObject* Outer);
    class UPropertyKeyPair* Construct(FName PropertyKey, class UObject* Outer);
}; // Size: 0x38

class URaceStatusSorterSettings : public ULobbySorterSettings
{
    FName _RaceStatusPropertyName;                                                    // 0x0030 (size: 0x8)
    int32 _DesiredValue;                                                              // 0x0038 (size: 0x4)

}; // Size: 0x40

class URichPresenceEventHandler : public UObject
{
    TMap<class FString, class FDecoratorConfiguration> Decorators;                    // 0x0030 (size: 0x50)
    TMap<class FString, class FString> EventToPresenceKey;                            // 0x0080 (size: 0x50)
    TArray<class UObject*> decoratorsStrongReferences;                                // 0x00D0 (size: 0x10)
    bool bShouldLocalizeText;                                                         // 0x0130 (size: 0x1)

}; // Size: 0x138

class US2SGameSessionComponentBase : public UActorComponent
{
}; // Size: 0xC8

class USendFriendInviteCallbackProxy : public UOnlineBlueprintCallProxyBase
{
    FSendFriendInviteCallbackProxyOnSuccess OnSuccess;                                // 0x0030 (size: 0x10)
    void BlueprintSendFriendInviteDelegate();
    FSendFriendInviteCallbackProxyOnFailure OnFailure;                                // 0x0040 (size: 0x10)
    void BlueprintSendFriendInviteDelegate();
    class UObject* WorldContextObject;                                                // 0x0088 (size: 0x8)

    class USendFriendInviteCallbackProxy* SendFriendInvite(class UObject* WorldContextObject, class APlayerController* PlayerController, const FBPUniqueNetId& UniqueNetIDInvited);
}; // Size: 0x90

class USessionResultsFilter : public UObject
{

    void Filter(TArray<FBlueprintSessionResult>& SessionResults, TArray<FBlueprintSessionResult>& FilteredSessionResults);
}; // Size: 0x28

class USessionResultsSorter : public UObject
{

    void Sort(TArray<FBlueprintSessionResult>& SessionResults, TArray<FBlueprintSessionResult>& SortedSessionResults);
}; // Size: 0x28

class USharedStorageDownloadAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FSharedStorageDownloadAsyncCallOnSuccess OnSuccess;                               // 0x0030 (size: 0x10)
    void AsyncDownloadedObjectDelegate(class UNetworkObject* ObjectRead);
    FSharedStorageDownloadAsyncCallOnFailure OnFailure;                               // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class USharedStorageDownloadAsyncCall* DownloadFile(class UObject* WorldContextObject, class APlayerController* PlayerDownloading, FString Filename, TSubclassOf<class UNetworkObject> ObjectToDownload);
}; // Size: 0x88

class USharedStorageRefreshFileMetadata : public UOnlineBlueprintCallProxyBase
{
    FSharedStorageRefreshFileMetadataOnSuccess OnSuccess;                             // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FSharedStorageRefreshFileMetadataOnFailure OnFailure;                             // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class USharedStorageRefreshFileMetadata* RefreshSharedStorageFileMetadata(class UObject* WorldContextObject, class APlayerController* PlayerRequesting);
}; // Size: 0x70

class USocketServerComponent : public UActorComponent
{
    FString SocketName;                                                               // 0x00B0 (size: 0x10)
    int32 ServerPort;                                                                 // 0x00C0 (size: 0x4)
    bool DumpInformationToFile;                                                       // 0x00C4 (size: 0x1)
    FString InformationFile;                                                          // 0x00C8 (size: 0x10)

    void ConnectionTerminated();
    void ConnectionEstablished();
}; // Size: 0x100

class UStatsEventsFunctionLibrary : public UBlueprintFunctionLibrary
{

    void TriggerEvent(const FBPUniqueNetId& UserId, const FName& StatName, TArray<class UPropertyKeyPair*>& aProperties);
    void SetUpEventSession(const FBPUniqueNetId& UserId);
}; // Size: 0x28

class UStorageDownloadAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FStorageDownloadAsyncCallOnSuccess OnSuccess;                                     // 0x0030 (size: 0x10)
    void AsyncDownloadedObjectDelegate(class UNetworkObject* ObjectRead);
    FStorageDownloadAsyncCallOnFailure OnFailure;                                     // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UStorageDownloadAsyncCall* DownloadFile(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FString Filename, TSubclassOf<class UNetworkObject> ObjectToDownload);
}; // Size: 0x98

class UStorageRefreshFileMetadata : public UOnlineBlueprintCallProxyBase
{
    FStorageRefreshFileMetadataOnSuccess OnSuccess;                                   // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FStorageRefreshFileMetadataOnFailure OnFailure;                                   // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UStorageRefreshFileMetadata* RefreshStorageFileMetadata(class UObject* WorldContextObject, const FBPUniqueNetId& UserId);
}; // Size: 0x80

class UStorageUploadAsyncCall : public UOnlineBlueprintCallProxyBase
{
    FStorageUploadAsyncCallOnSuccess OnSuccess;                                       // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FStorageUploadAsyncCallOnFailure OnFailure;                                       // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();

    class UStorageUploadAsyncCall* UploadFile(class UObject* WorldContextObject, const FBPUniqueNetId& UserId, FString Filename, class UNetworkObject* ObjectToUpload);
}; // Size: 0xA0

class UTSSChallengeServiceInterface : public UBaseChallengeServiceInterface
{
}; // Size: 0x150

class UTSSVersionNumberService : public UObject
{
    bool _DownloadFromMileNet;                                                        // 0x0040 (size: 0x1)

}; // Size: 0x90

class UUpdateSessionCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase
{
    FUpdateSessionCallbackProxyAdvancedOnSuccess OnSuccess;                           // 0x0030 (size: 0x10)
    void EmptyOnlineDelegate();
    FUpdateSessionCallbackProxyAdvancedOnFailure OnFailure;                           // 0x0040 (size: 0x10)
    void EmptyOnlineDelegate();
    class UObject* WorldContextObject;                                                // 0x0098 (size: 0x8)

    class UUpdateSessionCallbackProxyAdvanced* UpdateSession(class UObject* WorldContextObject, const TArray<FSessionPropertyKeyPair>& ExtraSettings, int32 PublicConnections, int32 PrivateConnections, bool bUseLAN, bool bAllowInvites, bool bAllowJoinInProgress, bool bRefreshOnlineData, bool bIsDedicatedServer);
    class UUpdateSessionCallbackProxyAdvanced* LightUpdateSession(class UObject* WorldContextObject, const TArray<FSessionPropertyKeyPair>& ExtraSettings);
}; // Size: 0xA0

class UUploadableObject : public UObject
{
}; // Size: 0x28

class UXOneChallengeServiceInterface : public UTSSChallengeServiceInterface
{
}; // Size: 0x150

#endif
