#include "DirtyPositionObservation.h"

UDirtyPositionObservation::UDirtyPositionObservation() {
    this->SplineSamplesStep = 800.00f;
    this->PositionSampleCount = 1;
    this->UseAiGuidanceBorders = true;
    this->TrajSamplesCount = 1;
    this->TrajSamplesTimeBias = 0.50f;
    this->TrajSamplesTimeStep = 0.20f;
    this->TrajSamplesMinVelocity_KmH = 50.00f;
    this->TrajRayBendVelocityTime = 1.00f;
    this->TrajDisplacementNormalization = 500.00f;
    this->TargetVehicle = NULL;
    this->NeuralAiTrackData = NULL;
}


