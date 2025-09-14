#include "IgnitionNetworkLibrary.h"

UIgnitionNetworkLibrary::UIgnitionNetworkLibrary() {
}

FName UIgnitionNetworkLibrary::VoiceSubsystemName() {
    return NAME_None;
}

void UIgnitionNetworkLibrary::UniqueNetIdToString(const FBPUniqueNetId& UniqueNetId, FString& String) {
}

FName UIgnitionNetworkLibrary::UniqueNetIdToName(const FBPUniqueNetId& UniqueNetId) {
    return NAME_None;
}

void UIgnitionNetworkLibrary::SetPlayerName(APlayerController* PlayerController, const FString& PlayerName) {
}

void UIgnitionNetworkLibrary::RefreshUserContext(const UObject* WorldContextObject, const FBPUniqueNetId& User) {
}

bool UIgnitionNetworkLibrary::PrettifyJson(const FString& JsonToPrettify, FString& PrettifiedJson) {
    return false;
}

FName UIgnitionNetworkLibrary::NativePlatformServiceName() {
    return NAME_None;
}

TArray<FSessionPropertyKeyPair> UIgnitionNetworkLibrary::MakeSessionPropertyArrayFromJson(const FString& JsonData) {
    return TArray<FSessionPropertyKeyPair>();
}

FSessionsSearchSetting UIgnitionNetworkLibrary::MakeLiteralSessionSearchProperty(FSessionPropertyKeyPair SessionSearchProperty, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOp) {
    return FSessionsSearchSetting{};
}

FSessionPropertyKeyPair UIgnitionNetworkLibrary::MakeLiteralSessionPropertyString(FName Key, const FString& Value) {
    return FSessionPropertyKeyPair{};
}

FSessionPropertyKeyPair UIgnitionNetworkLibrary::MakeLiteralSessionPropertyInt(FName Key, int32 Value) {
    return FSessionPropertyKeyPair{};
}

FSessionPropertyKeyPair UIgnitionNetworkLibrary::MakeLiteralSessionPropertyFloat(FName Key, float Value) {
    return FSessionPropertyKeyPair{};
}

FSessionPropertyKeyPair UIgnitionNetworkLibrary::MakeLiteralSessionPropertyByte(FName Key, uint8 Value) {
    return FSessionPropertyKeyPair{};
}

FSessionPropertyKeyPair UIgnitionNetworkLibrary::MakeLiteralSessionPropertyBool(FName Key, bool Value) {
    return FSessionPropertyKeyPair{};
}

bool UIgnitionNetworkLibrary::IsValidSession(const FBlueprintSessionResult& SessionResult) {
    return false;
}

bool UIgnitionNetworkLibrary::IsValidDelegateHandle(const FBPDelegateHandle& Handle) {
    return false;
}

bool UIgnitionNetworkLibrary::IsSessionPropertyOfType(const FSessionPropertyKeyPair& SessionParam, TEnumAsByte<EVariantType::Type> Type) {
    return false;
}

bool UIgnitionNetworkLibrary::IsInOnlineSession(const UObject* WorldContextObject) {
    return false;
}

void UIgnitionNetworkLibrary::InitSessionPropertiesConversionTable(UDataTable* ConversionTable) {
}

bool UIgnitionNetworkLibrary::HasOnlineSubsystem(FName SubSystemName) {
    return false;
}

void UIgnitionNetworkLibrary::GetUniqueNetIdBySubSystemFromPlayerState(const FName& SubSystemName, APlayerState* PlayerState, FBPUniqueNetId& UniqueNetId) {
}

void UIgnitionNetworkLibrary::GetUniqueNetIdBySubSystem(const FName& SubSystemName, APlayerController* PlayerController, FBPUniqueNetId& UniqueNetId) {
}

void UIgnitionNetworkLibrary::GetUniqueBuildID(FBlueprintSessionResult SessionResult, int32& UniqueBuildId) {
}

void UIgnitionNetworkLibrary::GetSessionState(const UObject* WorldContextObject, TEnumAsByte<EBPOnlineSessionState::Type>& SessionState) {
}

FString UIgnitionNetworkLibrary::GetSessionName(const FBlueprintSessionResult& Result) {
    return TEXT("");
}

FString UIgnitionNetworkLibrary::GetPlayerSessionIdOptionKey() {
    return TEXT("");
}

void UIgnitionNetworkLibrary::GetPlayerName(APlayerController* PlayerController, FString& PlayerName) {
}

APlayerController* UIgnitionNetworkLibrary::GetPlayerControllerFromNetId(const UObject* WorldContextObject, const FBPUniqueNetId& PlayerNetId) {
    return NULL;
}

int32 UIgnitionNetworkLibrary::GetNumberOfPlayerysSlotInLobby(FBlueprintSessionResult Session) {
    return 0;
}

int32 UIgnitionNetworkLibrary::GetNumberOfPlayerysInLobby(FBlueprintSessionResult Session) {
    return 0;
}

void UIgnitionNetworkLibrary::GetNumberOfNetworkPlayers(const UObject* WorldContextObject, int32& NumNetPlayers) {
}

void UIgnitionNetworkLibrary::GetNetPlayerIndex(APlayerController* PlayerController, int32& NetPlayerIndex) {
}

int32 UIgnitionNetworkLibrary::GetLocalToUTCSecondsOffset() {
    return 0;
}

FDateTime UIgnitionNetworkLibrary::GetLocalDateFromUtc(const FDateTime& UtcDate) {
    return FDateTime{};
}

FString UIgnitionNetworkLibrary::GetLobbyPasswordOptionKey() {
    return TEXT("");
}

FString UIgnitionNetworkLibrary::GetLiteralFromSessionPropertyString(FSessionPropertyKeyPair Value) {
    return TEXT("");
}

int32 UIgnitionNetworkLibrary::GetLiteralFromSessionPropertyInt(FSessionPropertyKeyPair Value) {
    return 0;
}

float UIgnitionNetworkLibrary::GetLiteralFromSessionPropertyFloat(FSessionPropertyKeyPair Value) {
    return 0.0f;
}

uint8 UIgnitionNetworkLibrary::GetLiteralFromSessionPropertyByte(FSessionPropertyKeyPair Value) {
    return 0;
}

bool UIgnitionNetworkLibrary::GetLiteralFromSessionPropertyBool(FSessionPropertyKeyPair Value) {
    return false;
}

FString UIgnitionNetworkLibrary::GetInviteOptionKey() {
    return TEXT("");
}

FString UIgnitionNetworkLibrary::GetEloOptionKey() {
    return TEXT("");
}

FString UIgnitionNetworkLibrary::GetDLCOptionKey() {
    return TEXT("");
}

void UIgnitionNetworkLibrary::GetCurrentUniqueBuildID(int32& UniqueBuildId) {
}

TArray<FBlueprintSessionResult> UIgnitionNetworkLibrary::GenerateRandomSearchResult(const UObject* WorldContextObject, int32 numberOfResults, const TArray<FSessionPropertyKeyPair>& SessionTemplate, const FName& SessionPropertyName, int32 PublicConnections, int32 PrivateConnections) {
    return TArray<FBlueprintSessionResult>();
}

FBPDelegateHandle UIgnitionNetworkLibrary::GenerateNewDelegateHandle() {
    return FBPDelegateHandle{};
}

bool UIgnitionNetworkLibrary::FindSessionProperty(const TArray<FSessionPropertyKeyPair>& SessionProperties, const FName& PropertyKey, FSessionPropertyKeyPair& OutFoundProperty) {
    return false;
}

bool UIgnitionNetworkLibrary::EqualEqualUniqueNetId(const FBPUniqueNetId& A, const FBPUniqueNetId& B) {
    return false;
}

FName UIgnitionNetworkLibrary::DefaultPlatformServiceName() {
    return NAME_None;
}

TArray<FSessionsSearchSetting> UIgnitionNetworkLibrary::CreateSessionSearchSettings(const TArray<FSessionPropertyKeyPair>& SearchProperties, TEnumAsByte<EOnlineComparisonOpRedux::Type> ComparisonOperator) {
    return TArray<FSessionsSearchSetting>();
}

void UIgnitionNetworkLibrary::CopySessionPropertyValue(const FSessionPropertyKeyPair& FromParam, FSessionPropertyKeyPair& ToParam) {
}

bool UIgnitionNetworkLibrary::CompareDelegateHandle(const FBPDelegateHandle& LHandle, const FBPDelegateHandle& RHandle) {
    return false;
}


