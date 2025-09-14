#include "FlowAid.h"

AFlowAid::AFlowAid(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Active = true;
    this->JumpTimeThreshold = 0.50f;
    this->JumpHeightThreshold = 50.00f;
    this->JumpDistanceThreshold = 100.00f;
    this->ProjectOnSpline = true;
    this->SignDistance = 50.00f;
    this->SignSize = 0.20f;
}

void AFlowAid::OnVehiclePawnRespawned(AIgnitionVehiclePawn* Sender) {
}

void AFlowAid::LoadJumpData() {
}

void AFlowAid::ClearJumpData() {
}


