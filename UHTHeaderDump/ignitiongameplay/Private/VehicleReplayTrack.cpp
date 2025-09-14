#include "VehicleReplayTrack.h"

UVehicleReplayTrack::UVehicleReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDisableOverlapDuringPlayback = false;
    this->bDisableOverlapDuringRewind = false;
}


