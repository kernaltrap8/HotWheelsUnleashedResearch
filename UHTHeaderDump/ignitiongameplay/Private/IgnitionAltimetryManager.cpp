#include "IgnitionAltimetryManager.h"

AIgnitionAltimetryManager::AIgnitionAltimetryManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TerrainTracingChannel = ECC_GameTraceChannel4;
    this->Step = 0.00f;
    this->DbgDump = false;
    this->kDisplacementZ = 5000.00f;
}

void AIgnitionAltimetryManager::InitializeAllSplineAltimetry() {
}

FSplineFloatArray AIgnitionAltimetryManager::GetAltimetry(const UIgnitionSplineInterface* Spline) {
    return FSplineFloatArray{};
}

void AIgnitionAltimetryManager::ComputeAltimetry(const UIgnitionSplineInterface* Spline) {
}


