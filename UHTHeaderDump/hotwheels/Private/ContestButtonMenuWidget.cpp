#include "ContestButtonMenuWidget.h"

UContestButtonMenuWidget::UContestButtonMenuWidget() {
    this->TimeFormatStringDays = TEXT("CALENDAR_FORMAT-COUNTER-TIME_PARAM");
    this->TimeFormatStringHours = TEXT("MENU_DAILY-CHALLENGES_TIMING");
    this->TimerUpdateIntervalSeconds = 1.00f;
}


void UContestButtonMenuWidget::OnRemainingTimeUpdate(const FTimespan& InTimeSpan) {
}


