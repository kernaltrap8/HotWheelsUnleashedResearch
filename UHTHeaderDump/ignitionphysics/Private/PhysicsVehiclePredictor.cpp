#include "PhysicsVehiclePredictor.h"

UPhysicsVehiclePredictor::UPhysicsVehiclePredictor() {
    this->PhysicsVehicle = NULL;
    this->TimeStep = 0.01f;
    this->NumPredictedStates = 5;
    this->StepLength = 0.10f;
    this->PredictionLength = 0.50f;
    this->InitialTimeStamp = 0.00f;
}


