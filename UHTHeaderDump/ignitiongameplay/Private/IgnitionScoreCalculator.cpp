#include "IgnitionScoreCalculator.h"

UIgnitionScoreCalculator::UIgnitionScoreCalculator() {
    this->ScoreCalculatorId = TEXT("NO NAME");
    this->IsEnabled = true;
    this->StartingPoints = 0.00f;
    this->CurrentPoints = 0.00f;
    this->CalculusStatus = EScoreCalculusStatus::ENone;
}


