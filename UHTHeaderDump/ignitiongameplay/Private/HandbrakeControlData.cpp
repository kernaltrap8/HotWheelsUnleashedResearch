#include "HandbrakeControlData.h"

UHandbrakeControlData::UHandbrakeControlData() {
    this->MinSpeed = 0.00f;
    this->DirectionTargetMinAngleThreshold = 0.00f;
    this->MaxBrakeTime = 0.00f;
    this->MaxSteer = 1.00f;
    this->AngleReleaseTolerance = 0.00f;
    this->MaxThrottle = 0.00f;
    this->DistanceToTargetMultiplier = 1.00f;
    this->RotationalThreshold = 0.00f;
    this->SpeedTargetMaxAngleThreshold = 0.00f;
    this->MinTimeToLastHandbrake = 0.00f;
    this->UseNewReleaseAngle = false;
    this->UseNewFutureTargetPosition = false;
}


