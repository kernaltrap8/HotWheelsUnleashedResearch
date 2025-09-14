#include "ReplayTrack.h"

UReplayTrack::UReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Version = 0;
    this->RecordedVersion = 0;
    this->Granularity = 1;
    this->RecordedSize = 0;
    this->RecordedMb = 0.00f;
    this->RecordSpeedKbPerSecond = 0.00f;
    this->RecordSpeedVariationKbPerSecondSquared = 0.00f;
}


