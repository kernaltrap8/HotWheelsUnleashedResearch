#include "AdditionalMeshesData.h"

FAdditionalMeshesData::FAdditionalMeshesData() {
    this->Interval = 0.00f;
    this->Mesh = NULL;
    this->MeshCollision = EMeshCollision::ECollisionDisabled;
    this->SnappedPositionToStart = false;
}

