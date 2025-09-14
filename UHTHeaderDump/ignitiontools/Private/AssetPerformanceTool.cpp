#include "AssetPerformanceTool.h"

AAssetPerformanceTool::AAssetPerformanceTool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseInstancedMesh = false;
    this->MaxInstances = 100;
    this->OverlapPercentage = 30.00f;
    this->VariableInstancesNumber = true;
    this->RandomRotationZ = true;
}


