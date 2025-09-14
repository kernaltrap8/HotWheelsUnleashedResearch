#include "IgnitionNavigationGameMode.h"

AIgnitionNavigationGameMode::AIgnitionNavigationGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StepX = 10000.00f;
    this->StepY = 10000.00f;
    this->RotationSteps = 4;
    this->Elevation = 200.00f;
    this->ShaderComplexity = false;
    this->QuadOverdraw = false;
    this->SaveScreenshots = false;
    this->ThresholdPercentageForScreenshots = 110.00f;
    this->EndNavigation = false;
}

void AIgnitionNavigationGameMode::Move() {
}

void AIgnitionNavigationGameMode::EndLog() {
}

void AIgnitionNavigationGameMode::Capture() {
}


