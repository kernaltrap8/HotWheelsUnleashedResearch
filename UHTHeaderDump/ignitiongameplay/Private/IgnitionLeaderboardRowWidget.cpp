#include "IgnitionLeaderboardRowWidget.h"

UIgnitionLeaderboardRowWidget::UIgnitionLeaderboardRowWidget() {
    this->RankWidget = NULL;
    this->PlayerNameWidget = NULL;
}

bool UIgnitionLeaderboardRowWidget::IsLocalUser() const {
    return false;
}

void UIgnitionLeaderboardRowWidget::InitializeLeaderboardRow_Implementation(UIgnitionLeaderboardRow* InLeaderboardRow) {
}

UIgnitionLeaderboardRow* UIgnitionLeaderboardRowWidget::GetLeaderboardRow() const {
    return NULL;
}


