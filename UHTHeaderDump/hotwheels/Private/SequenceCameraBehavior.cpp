#include "SequenceCameraBehavior.h"

USequenceCameraBehavior::USequenceCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LevelSequenceAsset = NULL;
    this->PathCameraActor = NULL;
}

void USequenceCameraBehavior::SequenceFinished() {
}


