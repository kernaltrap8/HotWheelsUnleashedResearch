#include "IgnitionHoleshotScoreCalculator.h"

UIgnitionHoleshotScoreCalculator::UIgnitionHoleshotScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Holeshot");
    this->HoleshotPoints = 0;
}

void UIgnitionHoleshotScoreCalculator::OnHoleshotAchieved(FName InCompetitorId) {
}


