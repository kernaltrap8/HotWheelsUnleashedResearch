#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionRemoteFile -FallbackName=IgnitionRemoteFile
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=DownloadRemoteFilesDelegate__DelegateSignature -FallbackName=DownloadRemoteFilesDelegateDelegate
#include "UGCBaseRemoteDataManager.h"
#include "LiveryRemoteGameDataManager.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ULiveryRemoteGameDataManager : public UUGCBaseRemoteDataManager {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDownloadRemoteFilesDelegate UpdateRemoteFilesDelegate;
    
    ULiveryRemoteGameDataManager();

protected:
    UFUNCTION(BlueprintCallable)
    void OnDownloadCachedContentResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
    
};

