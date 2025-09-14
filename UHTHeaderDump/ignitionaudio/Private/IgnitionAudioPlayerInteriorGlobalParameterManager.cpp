#include "IgnitionAudioPlayerInteriorGlobalParameterManager.h"

UIgnitionAudioPlayerInteriorGlobalParameterManager::UIgnitionAudioPlayerInteriorGlobalParameterManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SelectionFunction = Max;
    this->CurrentInteriorFactor = -1.00f;
}


