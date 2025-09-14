#include "ReplayInstance.h"

UReplayInstance::UReplayInstance() {
    this->NumChunks = 10;
    this->ChunkSize = 32768;
    this->MaxFileSize = 0;
    this->Circular = true;
    this->Frequency = 30;
    this->ReadOnly = false;
    this->TotalRecordSpeedKbPerSecond = 0.00f;
    this->TotalRecordSpeedVariationKbPerSecondSquared = 0.00f;
    this->MaxReplayTimeInMinutes = 0.00f;
    this->NumChunksMultiplier = 1;
}


