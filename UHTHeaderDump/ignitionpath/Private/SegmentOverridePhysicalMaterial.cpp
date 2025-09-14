#include "SegmentOverridePhysicalMaterial.h"

FSegmentOverridePhysicalMaterial::FSegmentOverridePhysicalMaterial() {
    this->Override = false;
    this->TrackMeshPhysicMat = NULL;
    this->LeftBorderMeshPhysicMat = NULL;
    this->RightBorderMeshPhysicMat = NULL;
}

