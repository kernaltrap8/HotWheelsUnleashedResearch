#include "DownloadDLCAsyncCall.h"
#include "Templates/SubclassOf.h"

UDownloadDLCAsyncCall::UDownloadDLCAsyncCall() {
}

UDownloadDLCAsyncCall* UDownloadDLCAsyncCall::RefreshOwnedDLCs(UObject* WorldContextObject, const FBPUniqueNetId& inUser, TSubclassOf<UBPDownloadableContentDescriptor> ObjectType) {
    return NULL;
}

UDownloadDLCAsyncCall* UDownloadDLCAsyncCall::DownloadDLCs(UObject* WorldContextObject, const FBPUniqueNetId& inUser, bool Force, TSubclassOf<UBPDownloadableContentDescriptor> ObjectType) {
    return NULL;
}


