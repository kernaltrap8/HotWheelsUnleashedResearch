#include "LeaderboardFsmState.h"

ULeaderboardFsmState::ULeaderboardFsmState() {
    this->BackTransition = TEXT("Back");
    this->LeaderboardPageClass = NULL;
    this->NavBarButtonList.AddDefaulted(4);
    this->EmptyLeaderboardNavBarButtonList.AddDefaulted(2);
    this->BackButtonId = TEXT("Back");
    this->OpenProfileButtonId = TEXT("OpenProfile");
    this->ChangeFriendsButtonId = TEXT("Leaderboard_ChangeFriends");
    this->ResetPositionButtonId = TEXT("Leaderboard_ResetPosition");
    this->LeaderboardPage = NULL;
    this->LeaderboardBehaviour = NULL;
    this->ProfileOptionsBinderBehaviour = NULL;
    this->ProfileOptionsBehaviour = NULL;
}

void ULeaderboardFsmState::OnUpdateLeaderboardRetrieved(bool bSuccess) {
}

void ULeaderboardFsmState::OnRightPage(UIgnitionButtonUserWidget* InButton) {
}

void ULeaderboardFsmState::OnOpenLeaderboardRetrieved(bool bSuccess) {
}

void ULeaderboardFsmState::OnNavBarButtonInteraction(const FName& InButtonId) {
}

void ULeaderboardFsmState::OnLeftPage(UIgnitionButtonUserWidget* InButton) {
}

void ULeaderboardFsmState::OnConnectionStatusChanged(const FString& InServiceName, EBPConnectionStatus InLastStatus, EBPConnectionStatus InNewStatus) {
}


