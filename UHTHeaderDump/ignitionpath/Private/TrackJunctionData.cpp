#include "TrackJunctionData.h"

FTrackJunctionData::FTrackJunctionData() {
    this->TrackJunctionHalfMeshA = NULL;
    this->TrackJunctionHalfMeshB = NULL;
    this->UseAsOccluder = false;
    this->CastShadows = false;
    this->CastFarShadows = false;
}

