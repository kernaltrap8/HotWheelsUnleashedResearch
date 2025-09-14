#include "ScoreCalculatorEvent.h"

UScoreCalculatorEvent::UScoreCalculatorEvent() {
    this->ScoreCalculatorRef = NULL;
    this->CalculusStartedTime = -1.00f;
    this->CalculusCompletedTime = -1.00f;
    this->CurrentPoints = 0.00f;
    this->LandingMultiplier = 1.00f;
    this->CalculusStatus = EScoreCalculusStatus::ENone;
}


