#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=DateTime -FallbackName=DateTime
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BlueprintFunctionLibrary -FallbackName=BlueprintFunctionLibrary
//CROSS-MODULE INCLUDE V2: -ModuleName=OnlineSubsystemUtils -ObjectName=BlueprintSessionResult -FallbackName=BlueprintSessionResult
#include "BPDelegateHandle.h"
#include "BPUniqueNetId.h"
#include "EBPOnlineSessionState.h"
#include "EOnlineComparisonOpRedux.h"
#include "EVariantType.h"
#include "SessionPropertyKeyPair.h"
#include "SessionsSearchSetting.h"
#include "IgnitionNetworkLibrary.generated.h"

class APlayerController;
class APlayerState;
class UDataTable;
class UObject;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UIgnitionNetworkLibrary : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UIgnitionNetworkLibrary();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName VoiceSubsystemName();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void UniqueNetIdToString(const FBPUniqueNetId& UniqueNetId, FString& String);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName UniqueNetIdToName(const FBPUniqueNetId& UniqueNetId);
    
    UFUNCTION(BlueprintCallable)
    static void SetPlayerName(APlayerController* PlayerController, const FString& PlayerName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void RefreshUserContext(const UObject* WorldContextObject, const FBPUniqueNetId& User);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool PrettifyJson(const FString& JsonToPrettify, FString& PrettifiedJson);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName NativePlatformServiceName();
    
    UFUNCTION(BlueprintCallable)
    static TArray<FSessionPropertyKeyPair> MakeSessionPropertyArrayFromJson(const FString& JsonData);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionsSearchSetting MakeLiteralSessionSearchProperty(FSessionPropertyKeyPair SessionSearchProperty, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOp);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionPropertyKeyPair MakeLiteralSessionPropertyString(FName Key, const FString& Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionPropertyKeyPair MakeLiteralSessionPropertyInt(FName Key, int32 Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionPropertyKeyPair MakeLiteralSessionPropertyFloat(FName Key, float Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionPropertyKeyPair MakeLiteralSessionPropertyByte(FName Key, uint8 Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSessionPropertyKeyPair MakeLiteralSessionPropertyBool(FName Key, bool Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidSession(const FBlueprintSessionResult& SessionResult);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsValidDelegateHandle(const FBPDelegateHandle& Handle);
    
    UFUNCTION(BlueprintCallable)
    static bool IsSessionPropertyOfType(const FSessionPropertyKeyPair& SessionParam, TEnumAsByte<EVariantType::Type> Type);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool IsInOnlineSession(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void InitSessionPropertiesConversionTable(UDataTable* ConversionTable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasOnlineSubsystem(FName SubSystemName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUniqueNetIdBySubSystemFromPlayerState(const FName& SubSystemName, APlayerState* PlayerState, FBPUniqueNetId& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUniqueNetIdBySubSystem(const FName& SubSystemName, APlayerController* PlayerController, FBPUniqueNetId& UniqueNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetUniqueBuildID(FBlueprintSessionResult SessionResult, int32& UniqueBuildId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void GetSessionState(const UObject* WorldContextObject, TEnumAsByte<EBPOnlineSessionState::Type>& SessionState);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetSessionName(const FBlueprintSessionResult& Result);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetPlayerSessionIdOptionKey();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetPlayerName(APlayerController* PlayerController, FString& PlayerName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static APlayerController* GetPlayerControllerFromNetId(const UObject* WorldContextObject, const FBPUniqueNetId& PlayerNetId);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetNumberOfPlayerysSlotInLobby(FBlueprintSessionResult Session);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetNumberOfPlayerysInLobby(FBlueprintSessionResult Session);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static void GetNumberOfNetworkPlayers(const UObject* WorldContextObject, int32& NumNetPlayers);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetNetPlayerIndex(APlayerController* PlayerController, int32& NetPlayerIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetLocalToUTCSecondsOffset();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FDateTime GetLocalDateFromUtc(const FDateTime& UtcDate);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetLobbyPasswordOptionKey();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetLiteralFromSessionPropertyString(FSessionPropertyKeyPair Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetLiteralFromSessionPropertyInt(FSessionPropertyKeyPair Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetLiteralFromSessionPropertyFloat(FSessionPropertyKeyPair Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static uint8 GetLiteralFromSessionPropertyByte(FSessionPropertyKeyPair Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetLiteralFromSessionPropertyBool(FSessionPropertyKeyPair Value);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetInviteOptionKey();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetEloOptionKey();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetDLCOptionKey();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetCurrentUniqueBuildID(int32& UniqueBuildId);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<FBlueprintSessionResult> GenerateRandomSearchResult(const UObject* WorldContextObject, int32 numberOfResults, const TArray<FSessionPropertyKeyPair>& SessionTemplate, const FName& SessionPropertyName, int32 PublicConnections, int32 PrivateConnections);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FBPDelegateHandle GenerateNewDelegateHandle();
    
    UFUNCTION(BlueprintCallable)
    static bool FindSessionProperty(const TArray<FSessionPropertyKeyPair>& SessionProperties, const FName& PropertyKey, FSessionPropertyKeyPair& OutFoundProperty);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool EqualEqualUniqueNetId(const FBPUniqueNetId& A, const FBPUniqueNetId& B);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FName DefaultPlatformServiceName();
    
    UFUNCTION(BlueprintCallable)
    static TArray<FSessionsSearchSetting> CreateSessionSearchSettings(const TArray<FSessionPropertyKeyPair>& SearchProperties, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOperator);
    
    UFUNCTION(BlueprintCallable)
    static void CopySessionPropertyValue(const FSessionPropertyKeyPair& FromParam, UPARAM(Ref) FSessionPropertyKeyPair& ToParam);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool CompareDelegateHandle(const FBPDelegateHandle& LHandle, const FBPDelegateHandle& RHandle);
    
};

