#include "IgnitionRemoteGameDataManager.h"
#include "IgnitionRemoteGameData.h"

UIgnitionRemoteGameDataManager::UIgnitionRemoteGameDataManager() {
    this->OwnedFilesAsPersistent = true;
    this->RemoteGameDataClass = UIgnitionRemoteGameData::StaticClass();
    this->RemoteFileManager = NULL;
    this->MajorFileVersion = 13;
    this->OverridePlatformTag = TEXT("PC_TAG");
}

void UIgnitionRemoteGameDataManager::UpdateGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId) {
}

bool UIgnitionRemoteGameDataManager::UnlikeGameData(const FString& FileId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::ReportGameData(const FString& FileId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::PublishNewRemoteGameData(UIgnitionRemoteGameData* RemoteFileData) {
    return false;
}

void UIgnitionRemoteGameDataManager::OnUnlikeFileResponse(int32 StatusCodeResponse, const FString& InFileId) {
}

void UIgnitionRemoteGameDataManager::OnReportFileResponse(int32 StatusCodeResponse, const FString& InFileId) {
}

void UIgnitionRemoteGameDataManager::OnPublishNewFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& PublishedHeader) {
}

void UIgnitionRemoteGameDataManager::OnLikeFileResponse(int32 StatusCodeResponse, const FString& InFileId) {
}

void UIgnitionRemoteGameDataManager::OnIncrementDownloadFileResponse(int32 StatusCodeResponse, const FString& InFileId) {
}

void UIgnitionRemoteGameDataManager::OnGetUserTotalLikesResponse(int32 StatusCodeResponse, const FString& UserId, int32 TotalLikes) {
}

void UIgnitionRemoteGameDataManager::OnGetUserTotalDownloads(int32 StatusCodeResponse, const FString& UserId, int32 TotalDownloads) {
}

void UIgnitionRemoteGameDataManager::OnGetUpdatedFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnGetSingleFileContentsByIdResponse(int32 StatusCodeResponse, const FString& RequiredId, const FString& DownloadId, const FIgnitionRemoteFile& DownloadedFile, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnGetFileHeadersByIdResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFileHeader>& HeaderList, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnGetFileContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnGetAdditionalContentsByIdsResponse(int32 StatusCodeResponse, const TArray<FString>& RequiredIds, const TArray<FString>& DownloadIds, const TArray<FIgnitionRemoteFile>& DownloadedFiles, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnEditFileResponse(int32 StatusCodeResponse, const FIgnitionRemoteFileHeader& EditedHeader) {
}

void UIgnitionRemoteGameDataManager::OnDeleteFileResponse(int32 StatusCodeResponse, const FString& InFileId) {
}

void UIgnitionRemoteGameDataManager::OnCheckUpdatesIdsResponse(int32 StatusCodeResponse, const FCheckUpdatesIdsResponse& UpdatesIdsResponse, FBPDelegateHandle CallId) {
}

void UIgnitionRemoteGameDataManager::OnBrowseFilesResponse(int32 StatusCodeResponse, const TArray<FIgnitionRemoteFileHeader>& HeaderList, int32 TotalNum, FBPDelegateHandle CallId) {
}

bool UIgnitionRemoteGameDataManager::LikeGameData(const FString& FileId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::IncrementDownloadGameData(const FString& FileId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::GetUserTotalLikes(const FString& UserId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::GetUserTotalDownloads(const FString& UserId) {
    return false;
}

void UIgnitionRemoteGameDataManager::GetCachedGameDataByUser(const FString& UserId, TArray<UIgnitionRemoteGameData*>& UserDatas) {
}

UIgnitionRemoteGameData* UIgnitionRemoteGameDataManager::GetCachedGameDataByUniqueName(const FString& UserId, const FString& UniqueName) {
    return NULL;
}

UIgnitionRemoteGameData* UIgnitionRemoteGameDataManager::GetCachedGameDataById(const FString& FileId) const {
    return NULL;
}

bool UIgnitionRemoteGameDataManager::EditRemoteGameData(UIgnitionRemoteGameData* RemoteFileData) {
    return false;
}

void UIgnitionRemoteGameDataManager::DownloadSingleGameDataContent(const FString& FileId, const FBPDelegateHandle& CallId) {
}

void UIgnitionRemoteGameDataManager::DownloadGameDataHeadersByIds(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId) {
}

void UIgnitionRemoteGameDataManager::DownloadGameDataContents(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId) {
}

bool UIgnitionRemoteGameDataManager::DownloadAdditionalGameDataContents(const TArray<FString>& FileIds, const TArray<FString>& AdditionalFileNames, const FBPDelegateHandle& CallId) {
    return false;
}

bool UIgnitionRemoteGameDataManager::DeleteGameData(const FString& FileId) {
    return false;
}

int32 UIgnitionRemoteGameDataManager::ClearCachedDatas(bool InClearPersistent) {
    return 0;
}

void UIgnitionRemoteGameDataManager::CheckUpdatedFiles(const TArray<FString>& FileIds, const FBPDelegateHandle& CallId) {
}

void UIgnitionRemoteGameDataManager::CheckUpdatedCachedFiles(const FBPDelegateHandle& CallId) {
}


