#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=BPDelegateHandle -FallbackName=BPDelegateHandle
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=CheckUpdatesIdsResponse -FallbackName=CheckUpdatesIdsResponse
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionRemoteFile -FallbackName=IgnitionRemoteFile
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionNetwork -ObjectName=IgnitionRemoteFileHeader -FallbackName=IgnitionRemoteFileHeader
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionWorldObject -FallbackName=IgnitionWorldObject
#include "BrowseRemoteGameDataDelegateDelegate.h"
#include "DeleteRemoteGameDataDelegateDelegate.h"
#include "DownloadRemoteFilesDelegateDelegate.h"
#include "DownloadRemoteGameDataHeadersDelegateDelegate.h"
#include "DownloadRemoteSingleFileDelegateDelegate.h"
#include "EditRemoteGameDataDelegateDelegate.h"
#include "GetUserDownloadsDelegateDelegate.h"
#include "GetUserLikesDelegateDelegate.h"
#include "IncrementDownloadGameDataDelegateDelegate.h"
#include "LikeRemoteGameDataDelegateDelegate.h"
#include "PlatformTagStruct.h"
#include "PublishRemoteGameDataDelegateDelegate.h"
#include "ReportRemoteGameDataDelegateDelegate.h"
#include "Templates/SubclassOf.h"
#include "UnLikeRemoteGameDataDelegateDelegate.h"
#include "UpdateRemoteGameDataHeadersDelegateDelegate.h"
#include "IgnitionRemoteGameDataManager.generated.h"

class UIgnitionRemoteFileManager;
class UIgnitionRemoteGameData;

UCLASS(Blueprintable, DefaultConfig, Config=Game)
class IGNITIONGAMEPLAY_API UIgnitionRemoteGameDataManager : public UIgnitionWorldObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPublishRemoteGameDataDelegate PublishRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FEditRemoteGameDataDelegate EditRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLikeRemoteGameDataDelegate LikeRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUnLikeRemoteGameDataDelegate UnLikeRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FIncrementDownloadGameDataDelegate IncrementDownloadGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FReportRemoteGameDataDelegate ReportRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDeleteRemoteGameDataDelegate DeleteRemoteGameDataDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDownloadRemoteGameDataHeadersDelegate DownloadRemoteGameDataHeadersDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FUpdateRemoteGameDataHeadersDelegate UpdateRemoteGameDataHeadersDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FBrowseRemoteGameDataDelegate BrowseRemoteGameDataHeadersDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDownloadRemoteFilesDelegate DownloadRemoteFilesDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDownloadRemoteSingleFileDelegate DownloadRemoteSingleFileDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGetUserLikesDelegate GetUserLikesDelegate;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGetUserDownloadsDelegate GetUserTotalDownloadsDelegate;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OwnedFilesAsPersistent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionRemoteGameData> RemoteGameDataClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionRemoteFileManager* RemoteFileManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UIgnitionRemoteGameData*> CachedGameDatas;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UIgnitionRemoteGameData*> PublishingGameDatas;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FString, UIgnitionRemoteGameData*> EditingGameDatas;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MajorFileVersion;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString OverridePlatformTag;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FPlatformTagStruct> SubsystemToTagMap;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> UntrustedPlatformTags;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> TrustedPlatformTags;
    
public:
    UIgnitionRemoteGameDataManager();

    UFUNCTION(BlueprintCallable)
    void UpdateGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    bool UnlikeGameData(const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    bool ReportGameData(const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    bool PublishNewRemoteGameData(UIgnitionRemoteGameData* RemoteFileData);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnUnlikeFileResponse(int32 StatusCodeResponse, const FString& InFileId);
    
    UFUNCTION(BlueprintCallable)
    void OnReportFileResponse(int32 StatusCodeResponse, const FString& InFileId);
    
    UFUNCTION(BlueprintCallable)
    void OnPublishNewFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& PublishedHeader);
    
    UFUNCTION(BlueprintCallable)
    void OnLikeFileResponse(int32 StatusCodeResponse, const FString& InFileId);
    
    UFUNCTION(BlueprintCallable)
    void OnIncrementDownloadFileResponse(int32 StatusCodeResponse, const FString& InFileId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetUserTotalLikesResponse(int32 StatusCodeResponse, const FString& UserId, int32 TotalLikes);
    
    UFUNCTION(BlueprintCallable)
    void OnGetUserTotalDownloads(int32 StatusCodeResponse, const FString& UserId, int32 TotalDownloads);
    
    UFUNCTION(BlueprintCallable)
    void OnGetUpdatedFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetSingleFileContentsByIdResponse(int32 StatusCodeResponse, const FString& RequiredId, const FString& DownloadId, const FIgnitionRemoteFile& DownloadedFile, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetFileContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnGetAdditionalContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnEditFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& EditedHeader);
    
    UFUNCTION(BlueprintCallable)
    void OnDeleteFileResponse(int32 StatusCodeResponse, const FString& InFileId);
    
    UFUNCTION(BlueprintCallable)
    void OnCheckUpdatesIdsResponse(int32 StatusCodeResponse, const FCheckUpdatesIdsResponse& UpdatesIdsResponse, FBPDelegateHandle CallId);
    
    UFUNCTION(BlueprintCallable)
    void OnBrowseFilesResponse(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& HeaderList, int32 TotalNum, FBPDelegateHandle CallId);
    
public:
    UFUNCTION(BlueprintCallable)
    bool LikeGameData(const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    bool IncrementDownloadGameData(const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    bool GetUserTotalLikes(const FString& UserId);
    
    UFUNCTION(BlueprintCallable)
    bool GetUserTotalDownloads(const FString& UserId);
    
    UFUNCTION(BlueprintCallable)
    void GetCachedGameDataByUser(const FString& UserId, TArray<UIgnitionRemoteGameData*>& UserDatas);
    
    UFUNCTION(BlueprintCallable)
    UIgnitionRemoteGameData* GetCachedGameDataByUniqueName(const FString& UserId, const FString& UniqueName);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UIgnitionRemoteGameData* GetCachedGameDataById(const FString& FileId) const;
    
    UFUNCTION(BlueprintCallable)
    bool EditRemoteGameData(UIgnitionRemoteGameData* RemoteFileData);
    
    UFUNCTION(BlueprintCallable)
    void DownloadSingleGameDataContent(const FString& FileId, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    void DownloadGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    void DownloadGameDataContents(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    bool DownloadAdditionalGameDataContents(const TArray<FString>& FileIds, const TArray<FString>& AdditionalFileNames, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    bool DeleteGameData(const FString& FileId);
    
    UFUNCTION(BlueprintCallable)
    int32 ClearCachedDatas(bool InClearPersistent);
    
    UFUNCTION(BlueprintCallable)
    void CheckUpdatedFiles(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId);
    
    UFUNCTION(BlueprintCallable)
    void CheckUpdatedCachedFiles(const FBPDelegateHandle& CallId);
    
};

