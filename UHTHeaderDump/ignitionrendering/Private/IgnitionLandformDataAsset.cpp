#include "IgnitionLandformDataAsset.h"

UIgnitionLandformDataAsset::UIgnitionLandformDataAsset() {
    this->GraphicalPrecision = 12.50f;
    this->PhysicalPrecision = 12.50f;
    this->MaxDisplacement = 100.00f;
    this->StreamingDistance = 1000.00f;
    this->TrajectoryLookAhead = 5.00f;
    this->BoundsMergeThreshold = 0.00f;
    this->PhysicsDisplacementSmoothing = 1;
    this->StreamingGranularity = 30;
    this->HeightFieldClass = NULL;
    this->DeformationVelocityMin = 250.00f;
    this->DeformationVelocityMax = 500.00f;
    this->DeformationLeanMax = 0.25f;
    this->DeformationWidth = 5.00f;
    this->DeformationShape = 0.50f;
    this->DeformationSmooth = 6.00f;
    this->DeformationStrength = 0.30f;
    this->NormalsStrength = 1.00f;
    this->PhysicsNormalsSmoothing = 2;
    this->Landscape = NULL;
    this->Owner = NULL;
    this->VirtualTexture = NULL;
    this->HeightField = NULL;
    this->Vista = NULL;
    this->CaptureTarget = NULL;
    this->ReadComposition = NULL;
    this->WriteComposition = NULL;
    this->BrushMap = NULL;
}


