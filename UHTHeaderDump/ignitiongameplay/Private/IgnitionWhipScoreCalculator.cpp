#include "IgnitionWhipScoreCalculator.h"

UIgnitionWhipScoreCalculator::UIgnitionWhipScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Whip");
    this->WhipAngleScoreMultiplier = 1.00f;
    this->WhipTimeScoreMultiplier = 20.00f;
    this->WhipDistanceScoreMultiplier = 20.00f;
    this->CurrentLandingMultiplier = 1.00f;
}

void UIgnitionWhipScoreCalculator::OnWhipStarted(FName InCompetitorId) {
}

void UIgnitionWhipScoreCalculator::OnWhipCompleted(FName InCompetitorId) {
}

void UIgnitionWhipScoreCalculator::OnWhipAborted(FName InCompetitorId) {
}


