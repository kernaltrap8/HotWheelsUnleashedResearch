#include "PlateauLRCallback.h"

UPlateauLRCallback::UPlateauLRCallback() {
    this->Optimizer = NULL;
    this->RegressionRegionSize = 30000;
    this->MaxSlope = 0.00f;
    this->LRMultiplier = 0.10f;
    this->MaxSlopeMultiplier = 0.10f;
}


