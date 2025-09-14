#include "AIInteractiveObjectManagerActor.h"

AAIInteractiveObjectManagerActor::AAIInteractiveObjectManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StepSize = 200.00f;
    this->OptiSplineInfoKey = TEXT("OptiSplineInfo");
    this->VehicleInfoKey = TEXT("VehicleInfo");
    this->InvSamplingLongStep = 50.00f;
    this->InvSamplingLatStep = 50.00f;
    this->InvMaxDistanceForClustering = 200.00f;
    this->InvMaxClusterlenght = 10000.00f;
    this->InvMaxClusterWidthRatio = 1.00f;
    this->InvSweepTestH = 100.00f;
    this->MissingFloorSweepTestH = 100.00f;
    this->InvStartOffset = 0.00f;
}


