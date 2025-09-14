#include "IgnitionRaycastAltimetryMarker.h"

AIgnitionRaycastAltimetryMarker::AIgnitionRaycastAltimetryMarker(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Length = 0.00f;
    this->TerrainTracingChannel = ECC_GameTraceChannel4;
}


