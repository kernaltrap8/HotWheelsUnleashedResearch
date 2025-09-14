#include "LeaderboardPage.h"

ULeaderboardPage::ULeaderboardPage() {
    this->PlayerVisibleButtonID.AddDefaulted(1);
    this->LeaderboardWidget = NULL;
    this->LeaderboardFriendsTextId = TEXT("OL_FRIENDS-LEADERBOARDS");
    this->LeaderboardGlobalTextId = TEXT("OL_GLOBAL-LEADERBOARDS");
    this->PlayerPositionTextId = TEXT("OL_YOUR-POSITION");
    this->TopPositionTextId = TEXT("OL_BEST-POSITIONS");
    this->ChangeFriendsButtonId = TEXT("Leaderboard_ChangeFriends");
    this->ResetPositionButtonId = TEXT("Leaderboard_ResetPosition");
    this->LeaderboardHeader = NULL;
    this->LeaderboardPageNumber = NULL;
}


