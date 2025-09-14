#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "AsyncDownloadedObjectDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "SharedStorageDownloadAsyncCall.generated.h"

class APlayerController;
class UNetworkObject;
class UObject;
class USharedStorageDownloadAsyncCall;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API USharedStorageDownloadAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAsyncDownloadedObjectDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    USharedStorageDownloadAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static USharedStorageDownloadAsyncCall* DownloadFile(UObject* WorldContextObject, APlayerController* PlayerDownloading, const FString& Filename, TSubclassOf<UNetworkObject> ObjectToDownload);
    
};

