#include "PhysicalMaterialData.h"

FPhysicalMaterialData::FPhysicalMaterialData() {
    this->Material = NULL;
    this->MaxDeformation = 0.00f;
    this->WidthAsTyrePercentage = 0.00f;
    this->DeformationCurve = NULL;
}

