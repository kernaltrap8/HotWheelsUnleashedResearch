#include "IgnitionLeaderboardFsmStateBehaviour.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=IgnitionFriendsLeaderboard -FallbackName=IgnitionFriendsLeaderboard
//CROSS-MODULE INCLUDE V2: -ModuleName=IgnitionOnline -ObjectName=IgnitionMileNetLeaderboard -FallbackName=IgnitionMileNetLeaderboard

UIgnitionLeaderboardFsmStateBehaviour::UIgnitionLeaderboardFsmStateBehaviour() {
    this->LeaderboardClass = UIgnitionMileNetLeaderboard::StaticClass();
    this->FriendsLeaderboardClass = UIgnitionFriendsLeaderboard::StaticClass();
    this->PleaseWaitClass = NULL;
    this->ErrorDialogClass = NULL;
    this->GenericErrorId = TEXT("INVALID_DATA");
    this->ErrorTransition = TEXT("Error");
    this->Leaderboard = NULL;
    this->PleaseWaitDialog = NULL;
    this->ErrorDialog = NULL;
}

void UIgnitionLeaderboardFsmStateBehaviour::TopPage() {
}

void UIgnitionLeaderboardFsmStateBehaviour::SwitchLeaderboard() {
}

void UIgnitionLeaderboardFsmStateBehaviour::ShowErrorDialog(const FName& ErrorId) {
}

void UIgnitionLeaderboardFsmStateBehaviour::SetPleaseWaitVisibility(bool bIsVisible) {
}

void UIgnitionLeaderboardFsmStateBehaviour::SelectLeaderboard(const FString& LeaderboardId, bool bIsChallenge, bool bIsFriendLeaderboard) {
}

void UIgnitionLeaderboardFsmStateBehaviour::PlayerRow(const FBPUniqueNetId& UserId) {
}

void UIgnitionLeaderboardFsmStateBehaviour::PlayerPage() {
}

void UIgnitionLeaderboardFsmStateBehaviour::PageUp() {
}

void UIgnitionLeaderboardFsmStateBehaviour::PageDown() {
}

void UIgnitionLeaderboardFsmStateBehaviour::OnPageRetrieved(bool bSuccess) {
}

bool UIgnitionLeaderboardFsmStateBehaviour::IsFriendLeaderboard() const {
    return false;
}

void UIgnitionLeaderboardFsmStateBehaviour::HandleErrorResponse(EIgnitionDialogResponse Response) {
}

UIgnitionLeaderboard* UIgnitionLeaderboardFsmStateBehaviour::GetLeaderboard() const {
    return NULL;
}


