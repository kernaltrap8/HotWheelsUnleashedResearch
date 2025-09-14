#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionservices -ObjectName=InitializationCondition -FallbackName=InitializationCondition
#include "DownloadOnlineLiveriesInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class HOTWHEELS_API UDownloadOnlineLiveriesInitializationCondition : public UInitializationCondition {
    GENERATED_BODY()
public:
    UDownloadOnlineLiveriesInitializationCondition();

protected:
    UFUNCTION(BlueprintCallable)
    void OnGetHeadersReplyReceived(int32 InStatusCodeResponse, const TArray<FString>& InDownloadedIds, const TArray<FString>& InNotDownloadedIds, FBPDelegateHandle InCallId);
    
    UFUNCTION(BlueprintCallable)
    void OnFilesDownloaded(int32 StatusCodeResponse, const TArray<FString>& DownloadedIds, const TArray<FString>& NotDownloadedIds, FBPDelegateHandle CallId);
    
};

