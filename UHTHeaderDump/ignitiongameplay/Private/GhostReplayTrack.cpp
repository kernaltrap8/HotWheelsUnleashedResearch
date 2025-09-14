#include "GhostReplayTrack.h"

UGhostReplayTrack::UGhostReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Minimal = true;
    this->bEnablePhysicsInPlayback = false;
}


