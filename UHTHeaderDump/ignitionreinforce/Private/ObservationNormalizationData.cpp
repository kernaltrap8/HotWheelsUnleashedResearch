#include "ObservationNormalizationData.h"

FObservationNormalizationData::FObservationNormalizationData() {
    this->RangeX = 0.00f;
    this->RangeY = 0.00f;
    this->Average = 0.00f;
    this->StdDev = 0.00f;
    this->bStandardizeValue = false;
    this->SampleNum = 0.00f;
    this->bCustomRange = false;
}

