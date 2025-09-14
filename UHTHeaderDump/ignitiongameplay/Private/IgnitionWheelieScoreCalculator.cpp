#include "IgnitionWheelieScoreCalculator.h"

UIgnitionWheelieScoreCalculator::UIgnitionWheelieScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Wheelie");
    this->WheelieAngleScoreMultiplier = 1.00f;
    this->WheelieTimeScoreMultiplier = 20.00f;
    this->WheelieDetectorRef = NULL;
}

void UIgnitionWheelieScoreCalculator::OnWheelieStarted(FName InCompetitorId) {
}

void UIgnitionWheelieScoreCalculator::OnWheelieCompleted(FName InCompetitorId) {
}

void UIgnitionWheelieScoreCalculator::OnWheelieAborted(FName InCompetitorId) {
}


