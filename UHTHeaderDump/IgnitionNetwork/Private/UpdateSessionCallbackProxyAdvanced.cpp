#include "UpdateSessionCallbackProxyAdvanced.h"

UUpdateSessionCallbackProxyAdvanced::UUpdateSessionCallbackProxyAdvanced() {
    this->WorldContextObject = NULL;
}

UUpdateSessionCallbackProxyAdvanced* UUpdateSessionCallbackProxyAdvanced::UpdateSession(UObject* NewWorldContextObject, const TArray<FSessionPropertyKeyPair>& ExtraSettings, int32 PublicConnections, int32 PrivateConnections, bool bUseLAN, bool bAllowInvites, bool bAllowJoinInProgress, bool bRefreshOnlineData, bool bIsDedicatedServer) {
    return NULL;
}

UUpdateSessionCallbackProxyAdvanced* UUpdateSessionCallbackProxyAdvanced::LightUpdateSession(UObject* NewWorldContextObject, const TArray<FSessionPropertyKeyPair>& ExtraSettings) {
    return NULL;
}


