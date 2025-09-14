#include "RaceNeuralAI.h"

URaceNeuralAI::URaceNeuralAI() {
    this->Agent = NULL;
    this->Vehicle = NULL;
    this->VehiclePawn = NULL;
    this->SteerAction = NULL;
    this->ThrottleBrakeAction = NULL;
    this->HandBrakeAction = NULL;
    this->WeightLongitudinalAction = NULL;
    this->WeightLateralAction = NULL;
    this->RiderPositionAction = NULL;
    this->InputHandler = NULL;
}


