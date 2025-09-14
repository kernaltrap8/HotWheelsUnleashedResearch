#include "IgnitionPathCameraSequence.h"

UIgnitionPathCameraSequence::UIgnitionPathCameraSequence(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LevelSequenceAsset = NULL;
}

void UIgnitionPathCameraSequence::OnFinished() {
}


