#include "CameraSequenceData.h"

FCameraSequenceData::FCameraSequenceData() {
    this->SequenceType = ECameraSequenceTypeEnum::CameraSequenceType_Default;
    this->PlayRate = 0.00f;
    this->Duration = 0.00f;
    this->PositionOffset = 0.00f;
    this->LoopCount = 0;
    this->CameraSequence = NULL;
}

