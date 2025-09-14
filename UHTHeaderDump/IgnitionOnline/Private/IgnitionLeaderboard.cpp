#include "IgnitionLeaderboard.h"

UIgnitionLeaderboard::UIgnitionLeaderboard() {
    this->bIsChallenge = false;
    this->TotalRowsCount = 0;
    this->PlayerRank = -1;
    this->PageIndex = -1;
    this->focus = EIgnitionLeaderboardFocus::Top;
    this->MaxVisibleRows = 12;
    this->LeaderboardRowClass = NULL;
}

void UIgnitionLeaderboard::UploadRecordWithAdditionalData(TArray<FSessionPropertyKeyPair>& Properties, FString& Base64BinaryData, const FIgnitionLeaderboardOperationSingleDelegate& Callback) {
}

void UIgnitionLeaderboard::UploadRecord(TArray<FSessionPropertyKeyPair>& Properties, const FIgnitionLeaderboardOperationSingleDelegate& Callback) {
}

bool UIgnitionLeaderboard::TopPage() {
    return false;
}

bool UIgnitionLeaderboard::PlayerPage() {
    return false;
}

bool UIgnitionLeaderboard::PageUp() {
    return false;
}

bool UIgnitionLeaderboard::PageDown() {
    return false;
}

bool UIgnitionLeaderboard::IsPlayerRanked() const {
    return false;
}

bool UIgnitionLeaderboard::GetUserRow(const FBPUniqueNetId& UserId) {
    return false;
}

int32 UIgnitionLeaderboard::GetTotalRowsCount() const {
    return 0;
}

int32 UIgnitionLeaderboard::GetTotalPages() const {
    return 0;
}

bool UIgnitionLeaderboard::GetSuggestedRow(int32 InRank) {
    return false;
}

int32 UIgnitionLeaderboard::GetPlayerRank() const {
    return 0;
}

int32 UIgnitionLeaderboard::GetPageIndex() const {
    return 0;
}

int32 UIgnitionLeaderboard::GetPage() const {
    return 0;
}

int32 UIgnitionLeaderboard::GetMaxVisibleRows() const {
    return 0;
}

int32 UIgnitionLeaderboard::GetLastPageIndex() const {
    return 0;
}

void UIgnitionLeaderboard::Clear() {
}


