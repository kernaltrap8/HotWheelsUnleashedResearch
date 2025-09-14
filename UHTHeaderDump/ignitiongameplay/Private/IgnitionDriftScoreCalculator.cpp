#include "IgnitionDriftScoreCalculator.h"

UIgnitionDriftScoreCalculator::UIgnitionDriftScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Drift");
    this->DriftAngleScoreMultiplier = 1.00f;
    this->DriftTimeScoreMultiplier = 20.00f;
    this->DriftDetectorRef = NULL;
}

void UIgnitionDriftScoreCalculator::OnDriftStarted(FName InCompetitorId) {
}

void UIgnitionDriftScoreCalculator::OnDriftCompleted(FName InCompetitorId) {
}

void UIgnitionDriftScoreCalculator::OnDriftAborted(FName InCompetitorId) {
}


