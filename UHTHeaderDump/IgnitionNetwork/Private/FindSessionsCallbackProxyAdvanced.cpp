#include "FindSessionsCallbackProxyAdvanced.h"

UFindSessionsCallbackProxyAdvanced::UFindSessionsCallbackProxyAdvanced() {
    this->WorldContextObject = NULL;
}

UFindSessionsCallbackProxyAdvanced* UFindSessionsCallbackProxyAdvanced::FindSessionsAdvanced(UObject* NewWorldContextObject, APlayerController* PlayerController, int32 MaxResults, bool bUseLAN, TEnumAsByte<EBPServerPresenceSearchType::Type> ServerTypeToSearch, const TArray<FSessionsSearchSetting>& Filters) {
    return NULL;
}

void UFindSessionsCallbackProxyAdvanced::FilterSessionResults(const TArray<FBlueprintSessionResult>& SessionResults, const TArray<FSessionsSearchSetting>& Filters, TArray<FBlueprintSessionResult>& FilteredResults) {
}


