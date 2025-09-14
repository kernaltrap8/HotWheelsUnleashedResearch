#include "IgnitionJumpScrubScoreCalculator.h"

UIgnitionJumpScrubScoreCalculator::UIgnitionJumpScrubScoreCalculator() {
    this->ScoreCalculatorId = TEXT("JumpScrub");
    this->JumpDistanceScoreMultiplier = 20.00f;
    this->JumpTimeScoreMultiplier = 20.00f;
    this->ScrubDistanceScoreMultiplier = 20.00f;
    this->ScrubTimeScoreMultiplier = 20.00f;
    this->IsScrubbing = false;
    this->IsJumping = false;
    this->CurrentLandingMultiplier = 0.00f;
    this->CurrentLandingType = ELandingType::ENone;
    this->JumpDetectorRef = NULL;
    this->ScrubDetectorRef = NULL;
}

void UIgnitionJumpScrubScoreCalculator::OnScrubStarted(FName InCompetitorId) {
}

void UIgnitionJumpScrubScoreCalculator::OnScrubCompleted(FName InCompetitorId) {
}

void UIgnitionJumpScrubScoreCalculator::OnScrubAborted(FName InCompetitorId) {
}

void UIgnitionJumpScrubScoreCalculator::OnJumpStarted(FName InCompetitorId) {
}

void UIgnitionJumpScrubScoreCalculator::OnJumpCompleted(FName InCompetitorId) {
}

void UIgnitionJumpScrubScoreCalculator::OnJumpAborted(FName InCompetitorId) {
}


