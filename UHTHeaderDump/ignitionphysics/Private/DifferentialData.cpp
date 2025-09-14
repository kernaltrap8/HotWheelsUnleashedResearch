#include "DifferentialData.h"

FDifferentialData::FDifferentialData() {
    this->DifferentialType = EVehicleDifferential::LimitedSlip_4W;
    this->FrontRearSplit = 0.00f;
    this->FrontLeftRightSplit = 0.00f;
    this->RearLeftRightSplit = 0.00f;
    this->CentreBias = 0.00f;
    this->FrontBias = 0.00f;
    this->RearBias = 0.00f;
    this->CentrePreload = 0.00f;
    this->CentrePowerLock = 0.00f;
    this->CentreCoastLock = 0.00f;
    this->FrontPreload = 0.00f;
    this->FrontPowerLock = 0.00f;
    this->FrontCoastLock = 0.00f;
    this->RearPreload = 0.00f;
    this->RearPowerLock = 0.00f;
    this->RearCoastLock = 0.00f;
}

