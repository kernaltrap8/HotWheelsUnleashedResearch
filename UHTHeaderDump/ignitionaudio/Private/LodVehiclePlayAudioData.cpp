#include "LodVehiclePlayAudioData.h"

FLodVehiclePlayAudioData::FLodVehiclePlayAudioData() {
    this->bPlayEngineAudio = false;
    this->bPlayExhaustAudio = false;
    this->bPlayEngineLODAudio = false;
    this->bPlayBackfireAudio = false;
    this->bPlaySuperchargerAudio = false;
    this->bPlayTransmissionAudio = false;
    this->bPlayBackfireOnGearSwitchAudio = false;
    this->bPlayGearUpChangeAudio = false;
    this->bPlayGearDownChangeAudio = false;
    this->bPlayBrakesAudio = false;
    this->PlayedWheelsAudioPercentage = 0.00f;
    this->bPlayCollisionAudio = false;
    this->bPlayScratchAudio = false;
    this->bPlayPilotCollisionAudio = false;
    this->bPlayPilotScratchAudio = false;
    this->bPlayWindEffectAudio = false;
    this->bPlayWheelLandingAudio = false;
    this->DataComponentDeferredTickTime = 0.00f;
}

