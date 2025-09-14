#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "BPUniqueNetId.h"
#include "StorageRefreshFileMetadata.generated.h"

class UObject;
class UStorageRefreshFileMetadata;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UStorageRefreshFileMetadata : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UStorageRefreshFileMetadata();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UStorageRefreshFileMetadata* RefreshStorageFileMetadata(UObject* WorldContextObject, const FBPUniqueNetId& UserId);
    
};

