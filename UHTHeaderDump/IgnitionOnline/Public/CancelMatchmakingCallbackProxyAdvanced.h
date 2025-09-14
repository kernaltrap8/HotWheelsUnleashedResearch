#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
#include "CancelMatchmakingCallbackProxyAdvanced.generated.h"

class UCancelMatchmakingCallbackProxyAdvanced;
class UObject;

UCLASS(Blueprintable, MinimalAPI)
class UCancelMatchmakingCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UCancelMatchmakingCallbackProxyAdvanced();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static UCancelMatchmakingCallbackProxyAdvanced* CancelMatchmakingWithPlayerIndex(UObject* InWorldContextObject, int32 SearchingPlayerNum, FName SessionName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static UCancelMatchmakingCallbackProxyAdvanced* CancelMatchmaking(UObject* InWorldContextObject, const FBPUniqueNetId& SearchingPlayerId, FName SessionName);
    
};

