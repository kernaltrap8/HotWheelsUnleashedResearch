#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "EIgnitionRemoteFileManagerResponse.h"
#include "IgnitionRemoteFileManagerBrowseFilesDelegateDelegate.h"
#include "IgnitionRemoteFileManagerCheckUpdatesIdsDelegateDelegate.h"
#include "IgnitionRemoteFileManagerDeleteFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerEditFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerGetFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerGetFileHeadersByIdDelegateDelegate.h"
#include "IgnitionRemoteFileManagerGetFilesByIdsDelegateDelegate.h"
#include "IgnitionRemoteFileManagerGetUserDownloadsDelegateDelegate.h"
#include "IgnitionRemoteFileManagerGetUserLikesDelegateDelegate.h"
#include "IgnitionRemoteFileManagerIncrementDownloadFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerLikeFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerPublishNewFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerReportFileDelegateDelegate.h"
#include "IgnitionRemoteFileManagerUnlikeFileDelegateDelegate.h"
#include "IgnitionRemoteFileManager.generated.h"

UCLASS(Blueprintable, Config=Game)
class IGNITIONNETWORK_API UIgnitionRemoteFileManager : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerBrowseFilesDelegate OnBrowseFilesResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerGetFileHeadersByIdDelegate OnGetFileHeadersByIdResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerGetFileDelegate OnGetFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerGetFilesByIdsDelegate OnGetFilesByIdsResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerPublishNewFileDelegate OnPublishNewFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerEditFileDelegate OnEditFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerReportFileDelegate OnReportFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerCheckUpdatesIdsDelegate OnCheckUpdatesIdsResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerLikeFileDelegate OnLikeFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerUnlikeFileDelegate OnUnlikeFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerIncrementDownloadFileDelegate OnIncrementDownloadFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerDeleteFileDelegate OnDeleteFileResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerGetUserLikesDelegate OnGetTotalLikesResponse;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIgnitionRemoteFileManagerGetUserDownloadsDelegate OnGetTotalDownloadsResponse;
    
private:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bMustUseBlockedUsers;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Version;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 NumOfExtraTokensToKeep;
    
public:
    UIgnitionRemoteFileManager();

    UFUNCTION(BlueprintCallable)
    static EIgnitionRemoteFileManagerResponse GetResponseValue(int32 ResponseCode);
    
};

