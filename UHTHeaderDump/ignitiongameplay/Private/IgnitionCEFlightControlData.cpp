#include "IgnitionCEFlightControlData.h"

UIgnitionCEFlightControlData::UIgnitionCEFlightControlData() {
    this->MinTimeToLand = 0.20f;
    this->MinDriverCorrectionAngle = 0.10f;
    this->MinDriverCorrectionValue = 0.00f;
    this->MaxDriverCorrectionAngle = 0.50f;
    this->MaxDriverCorrectionValue = 1.00f;
    this->MinWeightCorrectionAngle = 0.00f;
    this->MinWeightCorrectionValue = 0.00f;
    this->MaxWeightCorrectionAngle = 0.90f;
    this->MaxWeightCorrectionValue = 0.50f;
    this->WheelieAngleThreshold = 0.17f;
    this->WheelieAdditionalCorrection = 0.17f;
    this->StoppieAngleThreshold = 0.17f;
    this->StoppieAdditionalCorrection = 0.26f;
    this->MinSteerOnFlight = -1.00f;
    this->MaxSteerOnFlight = 1.00f;
    this->bEnableLandingOnJump = false;
    this->DbgCommonLineThickness = 5.00f;
    this->DbgLandPointSize = 5.00f;
    this->bEnableJumpCheat = false;
    this->DesiredDistanceFromJump = 200.00f;
    this->DistanceFromJumpTreshold = 300.00f;
    this->AngleJumpVelTresholdDegree = 60.00f;
}


