#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=EmptyOnlineDelegate__DelegateSignature -FallbackName=EmptyOnlineDelegateDelegate
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=OnlineBlueprintCallProxyBase -FallbackName=OnlineBlueprintCallProxyBase
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPOnlineSessionSettings -FallbackName=BPOnlineSessionSettings
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPUniqueNetId -FallbackName=BPUniqueNetId
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=SessionsSearchSetting -FallbackName=SessionsSearchSetting
#include "MergeSessionParametersCallbackDelegate.h"
#include "OnMatchmakingCompleteIsHostEventDelegate.h"
#include "StartMatchmakingCallbackProxyAdvanced.generated.h"

class UObject;
class UStartMatchmakingCallbackProxyAdvanced;

UCLASS(Blueprintable)
class IGNITIONONLINE_API UStartMatchmakingCallbackProxyAdvanced : public UOnlineBlueprintCallProxyBase {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMatchmakingCompleteIsHostEvent OnSuccess;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEmptyOnlineDelegate OnFailure;
    
    UStartMatchmakingCallbackProxyAdvanced();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static UStartMatchmakingCallbackProxyAdvanced* StartMatchmakingForUser(UObject* InWorldContextObject, const FBPUniqueNetId& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, FMergeSessionParametersCallback MergeSessionCallback, int32 TimeoutSec, int32 MaxResults, bool bUseLAN);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="InWorldContextObject"))
    static UStartMatchmakingCallbackProxyAdvanced* StartMatchmaking(UObject* InWorldContextObject, const TArray<FBPUniqueNetId>& LocalPlayers, FName SessionName, const FBPOnlineSessionSettings& NewSessionSettings, const TArray<FSessionsSearchSetting>& SearchSettings, int32 TimeoutSec, int32 MaxResults, bool bUseLAN);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSessionJoinedSuccess();
    
    UFUNCTION(BlueprintCallable)
    void OnSessionJoinedFailure();
    
    UFUNCTION(BlueprintCallable)
    void OnSessionCreatedFailure(const FName& SourceSubsystem);
    
    UFUNCTION(BlueprintCallable)
    void OnSessionCreated();
    
    UFUNCTION(BlueprintCallable)
    void OnCompleteFind(bool bWasSuccessful);
    
    UFUNCTION(BlueprintCallable)
    void OnComplete(FName InSessionName, bool bWasSuccessful);
    
};

