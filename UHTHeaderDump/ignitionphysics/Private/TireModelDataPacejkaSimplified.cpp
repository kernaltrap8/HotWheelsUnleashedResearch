#include "TireModelDataPacejkaSimplified.h"

FTireModelDataPacejkaSimplified::FTireModelDataPacejkaSimplified() {
    this->LongitudinalGripPeak = 0.00f;
    this->LongitudinalGripReduction = 0.00f;
    this->LongitudinalSlipThreshold = 0.00f;
    this->LateralGripPeak = 0.00f;
    this->LateralGripReduction = 0.00f;
    this->LateralSlipThreshold = 0.00f;
    this->RollingResistanceConstant = 0.00f;
    this->RollingResistanceVelocity = 0.00f;
    this->RollingResistanceSqrVelocity = 0.00f;
    this->RollingResistanceSlip = 0.00f;
    this->RollingResistanceSlipLinearity = 0.00f;
    this->MaxLongitudinalGripBoost = 0.00f;
    this->MaxLateralGripBoost = 0.00f;
}

