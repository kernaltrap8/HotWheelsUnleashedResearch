#include "IgnitionFlipScoreCalculator.h"

UIgnitionFlipScoreCalculator::UIgnitionFlipScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Flip");
    this->ScoreCalculatorDisplayName = TEXT("HUD_ACTIONS_FLIP");
    this->PointsForFrontFlip = 1000.00f;
    this->PointsForBackFlip = 1000.00f;
    this->DefaultLandingDisplayName = TEXT("HUD_ACTIONS_LANDING_GOOD");
    this->DetectorComponent = NULL;
}

void UIgnitionFlipScoreCalculator::OnFlipsComplete(const FName CompetitorId, FFlipsInfoData Data) {
}

void UIgnitionFlipScoreCalculator::OnFlip(const FName CompetitorId, EVehicleFlipType FlipType) {
}

void UIgnitionFlipScoreCalculator::FlipAbort(const FName CompetitorId, FFlipsInfoData Data) {
}


