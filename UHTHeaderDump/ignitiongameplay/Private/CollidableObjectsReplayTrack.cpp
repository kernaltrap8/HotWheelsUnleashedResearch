#include "CollidableObjectsReplayTrack.h"

UCollidableObjectsReplayTrack::UCollidableObjectsReplayTrack(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DisableCollisionDuringReplay = true;
}


