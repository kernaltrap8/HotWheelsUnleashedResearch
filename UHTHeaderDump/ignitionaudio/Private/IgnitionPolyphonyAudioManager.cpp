#include "IgnitionPolyphonyAudioManager.h"

UIgnitionPolyphonyAudioManager::UIgnitionPolyphonyAudioManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bNotFramedVehicleAutoLod = false;
    this->NotFramedVehicleLodIndexByDefault = 1;
    this->EnablePolyphonyData = false;
    this->FallbackPolyphonyPlatform = EIgnitionPlatformHardware::Unknown;
    this->TimeEveryTick = 0.03f;
}


