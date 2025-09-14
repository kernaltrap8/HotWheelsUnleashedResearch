#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "SharedStorageRefreshFileMetadata.generated.h"

class APlayerController;
class UObject;
class USharedStorageRefreshFileMetadata;

UCLASS(Blueprintable, MinimalAPI)
class USharedStorageRefreshFileMetadata : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    USharedStorageRefreshFileMetadata();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static USharedStorageRefreshFileMetadata* RefreshSharedStorageFileMetadata(UObject* WorldContextObject, APlayerController* PlayerRequesting);
    
};

