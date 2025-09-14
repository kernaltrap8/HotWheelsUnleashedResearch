#include "PhysicsPredictorReplicaHandler.h"

UPhysicsPredictorReplicaHandler::UPhysicsPredictorReplicaHandler() {
    this->bReplicateLateralWeightInput = false;
    this->bReplicateLongitudinalWeightInput = false;
    this->bReplicateRiderPositionInput = false;
    this->PhysicsVehiclePredictor = NULL;
    this->PredictionValid = false;
    this->CollisionTimer = 0.00f;
    this->RespawnEpoch = 0;
    this->FreezeTimeStamp = 0.00f;
}


