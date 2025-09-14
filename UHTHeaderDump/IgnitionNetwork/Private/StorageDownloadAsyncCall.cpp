#include "StorageDownloadAsyncCall.h"
#include "Templates/SubclassOf.h"

UStorageDownloadAsyncCall::UStorageDownloadAsyncCall() {
}

UStorageDownloadAsyncCall* UStorageDownloadAsyncCall::DownloadFile(UObject* WorldContextObject, const FBPUniqueNetId& UserId, const FString& Filename, TSubclassOf<UNetworkObject> ObjectToDownload) {
    return NULL;
}


