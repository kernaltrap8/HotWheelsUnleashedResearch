#include "StartMatchmakingCallbackProxyAdvanced.h"

UStartMatchmakingCallbackProxyAdvanced::UStartMatchmakingCallbackProxyAdvanced() {
}

UStartMatchmakingCallbackProxyAdvanced* UStartMatchmakingCallbackProxyAdvanced::StartMatchmakingForUser(UObject* InWorldContextObject, const FBPUniqueNetId& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, FMergeSessionParametersCallback MergeSessionCallback, int32 TimeoutSec, int32 MaxResults, bool bUseLAN) {
    return NULL;
}

UStartMatchmakingCallbackProxyAdvanced* UStartMatchmakingCallbackProxyAdvanced::StartMatchmaking(UObject* InWorldContextObject, const TArray<FBPUniqueNetId>& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, int32 TimeoutSec, int32 MaxResults, bool bUseLAN) {
    return NULL;
}

void UStartMatchmakingCallbackProxyAdvanced::OnSessionJoinedSuccess() {
}

void UStartMatchmakingCallbackProxyAdvanced::OnSessionJoinedFailure() {
}

void UStartMatchmakingCallbackProxyAdvanced::OnSessionCreatedFailure(const FName& SourceSubsystem) {
}

void UStartMatchmakingCallbackProxyAdvanced::OnSessionCreated() {
}

void UStartMatchmakingCallbackProxyAdvanced::OnCompleteFind(bool bWasSuccessful) {
}

void UStartMatchmakingCallbackProxyAdvanced::OnComplete(FName InSessionName, bool bWasSuccessful) {
}


