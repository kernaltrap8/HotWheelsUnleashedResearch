#include "VehicleDamageReplayTrack.h"

UVehicleDamageReplayTrack::UVehicleDamageReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOnlyPlayer = false;
    this->bRestorePhysicalDamage = false;
}


