#include "SharedStorageDownloadAsyncCall.h"
#include "Templates/SubclassOf.h"

USharedStorageDownloadAsyncCall::USharedStorageDownloadAsyncCall() {
}

USharedStorageDownloadAsyncCall* USharedStorageDownloadAsyncCall::DownloadFile(UObject* WorldContextObject, APlayerController* PlayerDownloading, const FString& Filename, TSubclassOf<UNetworkObject> ObjectToDownload) {
    return NULL;
}


