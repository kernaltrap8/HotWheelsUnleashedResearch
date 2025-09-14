#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "AsyncDownloadedObjectDelegateDelegate.h"
#include "BPUniqueNetId.h"
#include "Templates/SubclassOf.h"
#include "StorageDownloadAsyncCall.generated.h"

class UNetworkObject;
class UObject;
class UStorageDownloadAsyncCall;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UStorageDownloadAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAsyncDownloadedObjectDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UStorageDownloadAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UStorageDownloadAsyncCall* DownloadFile(UObject* WorldContextObject, const FBPUniqueNetId& UserId, const FString& Filename, TSubclassOf<UNetworkObject> ObjectToDownload);
    
};

