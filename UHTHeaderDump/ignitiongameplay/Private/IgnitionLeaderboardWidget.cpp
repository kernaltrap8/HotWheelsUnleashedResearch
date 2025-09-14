#include "IgnitionLeaderboardWidget.h"

UIgnitionLeaderboardWidget::UIgnitionLeaderboardWidget() {
    this->LeaderboardRowWidgetClass = NULL;
    this->ScrollBox = NULL;
    this->NoLeaderboardEntryWidget = NULL;
    this->CurrentPage = 0;
    this->TotalPages = 0;
    this->bIsFriendsLeaderboard = false;
    this->bIsChallengeLeaderboard = false;
    this->CurrentFocusedWidget = NULL;
}

void UIgnitionLeaderboardWidget::OnLeaderboardUpdated_Implementation() {
}

void UIgnitionLeaderboardWidget::OnLeaderboardButtonFocused(UIgnitionButtonUserWidget* Widget, bool bHasFocus) {
}

void UIgnitionLeaderboardWidget::NativeCreateLeaderboard_Implementation(const UIgnitionLeaderboard* Leaderboard) {
}

void UIgnitionLeaderboardWidget::InitializeNativeWidgets(UScrollBox* InScrollBox, UWidget* InNoLeaderboardEntry) {
}

UIgnitionLeaderboardWidget* UIgnitionLeaderboardWidget::GetLeaderboardWidget(const UObject* WorldContextObject) {
    return NULL;
}

UIgnitionLeaderboardRowWidget* UIgnitionLeaderboardWidget::GetCurrentFocusedWidget() const {
    return NULL;
}

UIgnitionLeaderboardRowWidget* UIgnitionLeaderboardWidget::CreateLeaderboardRowWidget_Implementation(UIgnitionLeaderboardRow* LeaderboardRow) {
    return NULL;
}

void UIgnitionLeaderboardWidget::CreateLeaderboard(const UIgnitionLeaderboard* Leaderboard) {
}

void UIgnitionLeaderboardWidget::Clear() {
}


