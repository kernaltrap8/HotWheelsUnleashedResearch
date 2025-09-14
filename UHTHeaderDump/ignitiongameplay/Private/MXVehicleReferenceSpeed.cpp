#include "MXVehicleReferenceSpeed.h"

UMXVehicleReferenceSpeed::UMXVehicleReferenceSpeed() {
    this->bOptimizeJumpFlow = true;
    this->bStartOptimizationFromJumpAfterMaxCurvature = true;
    this->SampleDeltaTime = 0.10f;
    this->LandedHeightThreshold = 5.00f;
    this->MaxCurvatureAllowed = 5000.00f;
    this->JumpPeakThreshold = 0.00f;
    this->JumpOvercomeFactor = 0.00f;
    this->bDoForwardPropagationStepFromLandingToNextJump = false;
    this->ForwardPropagationIntegrationTimeStep = 0.10f;
    this->bForwardPropagationIntegrationStartFromJumpActor = true;
    this->bForwardPropagationIntegrationStartFromTerrainHeight = true;
    this->ForwardPropagationIntegrationLandingThreshold = 0.50f;
    this->bAccountForAirDrag = false;
    this->DragScale = 1.00f;
    this->bDoForwardPropagationBetweenMainFlowJumps = false;
    this->StartRefSpeedPercentageWhenForwardToNextJump = 0.60f;
    this->StepTime = 0.10f;
    this->FlightHeightThreshold = 5.00f;
    this->NextJumpInTheMainFlow = NULL;
}


