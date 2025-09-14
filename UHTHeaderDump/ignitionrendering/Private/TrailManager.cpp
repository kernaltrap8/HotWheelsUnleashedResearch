#include "TrailManager.h"

ATrailManager::ATrailManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MaxStationarySpeed = 1.00f;
    this->TrailMovementThreshold = 0.10f;
    this->MinimumTrailSize = 10.00f;
    this->MaxSampleLength = 2000.00f;
    this->NumberOfMeshClusters = 350;
    this->MeshClusterSize = 16384;
    this->MaxRewindBackFrames = 150;
    this->TrailFramesToFade = 30;
}


