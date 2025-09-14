#include "IgnitionPerfectStartScoreCalculator.h"

UIgnitionPerfectStartScoreCalculator::UIgnitionPerfectStartScoreCalculator() {
    this->ScoreCalculatorId = TEXT("PerfectStart");
    this->PerfectStartPoints = 0;
}

void UIgnitionPerfectStartScoreCalculator::PerfectStart(UIgnitionPerfectStartDetectorComponent* Sender) {
}


