#include "IgnitionServiceStadiumJumpBehaviourData.h"

UIgnitionServiceStadiumJumpBehaviourData::UIgnitionServiceStadiumJumpBehaviourData() {
    this->SampleDeltaTime = 0.10f;
    this->LandedHeightThreshold = 5.00f;
    this->MinSlowDownSpeed = 270.00f;
    this->JumpPeakThreshold = 50.00f;
    this->PreviusJumpThreshold = 300.00f;
    this->FlowDistanceFromJumpApproach = 100.00f;
    this->ComputedSpeedMultiplier = 1.00f;
    this->MaxCurvatureAllowed = 1200.00f;
    this->AlgorithmErrorThreshold = 100.00f;
    this->DragCoefficient = 1.10f;
    this->ComputeAllFrame = false;
}


