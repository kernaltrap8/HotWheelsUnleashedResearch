#include "RutHelperVehicleElement.h"

URutHelperVehicleElement::URutHelperVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("RutHelperVehicleElement");
    this->TrajectoryHelperEnabled = true;
    this->RutMaxRadius = 400.00f;
    this->RutHalfWidth = 50.00f;
    this->LookAheadDistance = 40.00f;
    this->LookaheadTime = 0.00f;
    this->InterveningDuration = 1.00f;
    this->ForceScale = 0.00f;
    this->TorqueScale = 0.00f;
    this->BankHelperEnabled = true;
    this->MaxBankZ = 0.80f;
    this->BankHelperTerrainDistance = 10.00f;
    this->BankHelperFactor = 1.00f;
    this->BankHelperPow = 0.00f;
    this->BankHelperApplicationPointHeight = 1.00f;
    this->BankHelperForceDirectionZFactor = 1.00f;
    this->BankHelperForceVelocityPerp = 0.00f;
    this->BankHelperSteerFactor = 1.00f;
    this->BankHelperSteerReactivity = 1.00f;
    this->Intervening = false;
    this->InterveningIntensity = 0.00f;
    this->HelpForce = 0.00f;
    this->RutRadius = 0.00f;
    this->InterveningTime = 0.00f;
    this->Intensity = 0.00f;
    this->BankHelperDeltaSteer = 0.00f;
    this->BikeInputHandler = NULL;
    this->SplineTracker = NULL;
    this->CollisionManager = NULL;
}


