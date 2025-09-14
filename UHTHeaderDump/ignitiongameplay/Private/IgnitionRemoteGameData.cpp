#include "IgnitionRemoteGameData.h"

UIgnitionRemoteGameData::UIgnitionRemoteGameData() {
    this->LastModifiedDate = 0.00f;
    this->Persistent = false;
    this->MajorFileVersion = TEXT("INVALID");
    this->FileVersion = -1;
}

void UIgnitionRemoteGameData::SetUniqueName(const FString& InUniqueName) {
}

void UIgnitionRemoteGameData::SetFriendlyName(const FString& InFriendlyName) {
}

bool UIgnitionRemoteGameData::IsLikedByCurrentUser() const {
    return false;
}

bool UIgnitionRemoteGameData::IsContentBlocked() const {
    return false;
}

bool UIgnitionRemoteGameData::IsBanned() const {
    return false;
}

FString UIgnitionRemoteGameData::GetUniqueName() const {
    return TEXT("");
}

FString UIgnitionRemoteGameData::GetOwnerId() const {
    return TEXT("");
}

int32 UIgnitionRemoteGameData::GetNumLikes() const {
    return 0;
}

int32 UIgnitionRemoteGameData::GetNumDownloads() const {
    return 0;
}

FString UIgnitionRemoteGameData::GetFriendlyName() const {
    return TEXT("");
}

FString UIgnitionRemoteGameData::GetFileId() const {
    return TEXT("");
}


