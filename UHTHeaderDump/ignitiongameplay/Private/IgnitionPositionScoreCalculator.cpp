#include "IgnitionPositionScoreCalculator.h"

UIgnitionPositionScoreCalculator::UIgnitionPositionScoreCalculator() {
    this->ScoreCalculatorId = TEXT("PositionScore");
    this->PositionToBeReached = -1;
    this->PositionReachedPoints = 0;
    this->PositionCheckDelay = 0.00f;
    this->CompetitionGameStateRef = NULL;
    this->ResultManagerRef = NULL;
}


