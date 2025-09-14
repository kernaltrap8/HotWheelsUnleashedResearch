#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
#include "BPUniqueNetId.h"
#include "DLCArrayDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "DownloadDLCAsyncCall.generated.h"

class UBPDownloadableContentDescriptor;
class UDownloadDLCAsyncCall;
class UObject;

UCLASS(Blueprintable)
class IGNITIONNETWORK_API UDownloadDLCAsyncCall : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDLCArrayDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UDownloadDLCAsyncCall();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UDownloadDLCAsyncCall* RefreshOwnedDLCs(UObject* WorldContextObject, const FBPUniqueNetId& inUser, TSubclassOf<UBPDownloadableContentDescriptor> ObjectType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static UDownloadDLCAsyncCall* DownloadDLCs(UObject* WorldContextObject, const FBPUniqueNetId& inUser, bool Force, TSubclassOf<UBPDownloadableContentDescriptor> ObjectType);
    
};

