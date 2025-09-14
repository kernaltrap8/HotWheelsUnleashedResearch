#include "CheckPointStatus.h"

FCheckPointStatus::FCheckPointStatus() {
    this->CheckpointIdx = 0;
    this->bInvalidLap = false;
    this->Lap = 0;
    this->CurrentLap = 0;
    this->LastRefDistance = 0.00f;
    this->LastCurveDistance = 0.00f;
    this->LastCurveIndex = 0;
    this->bWasOutOfTrack = false;
    this->bCheckpointMissed = false;
    this->bIsOnWarningInterval = false;
    this->DeltaDistOnWarningInterval = 0.00f;
}

