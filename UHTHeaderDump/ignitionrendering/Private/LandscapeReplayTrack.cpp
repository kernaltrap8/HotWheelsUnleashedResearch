#include "LandscapeReplayTrack.h"

ULandscapeReplayTrack::ULandscapeReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseAyncReader = true;
    this->MaxFileSize = 200;
}


