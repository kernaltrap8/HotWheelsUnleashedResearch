#include "DeformableMeshes.h"

FDeformableMeshes::FDeformableMeshes() {
    this->Start = NULL;
    this->Middle = NULL;
    this->End = NULL;
    this->Repetitions = 0.00f;
    this->MaxLen = 0.00f;
    this->UseInterval = false;
    this->AllowUVScaleOffset = false;
    this->Mirror = false;
    this->AcceptCustomMaterials = false;
    this->SupportInstancing = false;
    this->MaxInstancesDistance = 0.00f;
    this->UseStartAndEndMeshesAsCaps = false;
}

