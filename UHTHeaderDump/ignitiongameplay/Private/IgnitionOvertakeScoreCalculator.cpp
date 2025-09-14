#include "IgnitionOvertakeScoreCalculator.h"

UIgnitionOvertakeScoreCalculator::UIgnitionOvertakeScoreCalculator() {
    this->ScoreCalculatorId = TEXT("Overtake");
    this->OvertakeScore = 50.00f;
    this->JumpOvertakeScore = 75.00f;
    this->IsJumpOvertake = false;
    this->OvertakeDetectorRef = NULL;
}

void UIgnitionOvertakeScoreCalculator::OnOvertakeDone(UIgnitionOvertakeManeuverDetectorComponent* InSender, bool InIsJumping) {
}


