#include "DisabledTrueSkyConfig.h"

FDisabledTrueSkyConfig::FDisabledTrueSkyConfig() {
    this->ParticleSystemDisplacementDuringRace = 0.00f;
    this->ParticleSystemDisplacementDuringCutscene = 0.00f;
    this->RateScale = 0.00f;
    this->Radius = 0.00f;
    this->MaxSpeed = 0.00f;
    this->MinSpeed = 0.00f;
    this->MaxSize = 0.00f;
    this->MinSize = 0.00f;
    this->RainAccelerationAngle = 0.00f;
    this->bAccelerationBiasEnabled = false;
    this->bAccelerationBiasByRotationEnabled = false;
    this->bUseWeaherWind = false;
    this->bAccelerationBiasOverwriteWind = false;
    this->bAdjustParticlesPositionInPhotoMode = false;
    this->bBlockOnPause = false;
    this->MaxCameraSpeed = 0.00f;
    this->MinCameraSpeed = 0.00f;
    this->MaxCameraRotationSpeed = 0.00f;
    this->LeanAngleBiasAmount = 0.00f;
    this->bForceAttachRainToCameraDuringCutscene = false;
    this->LeanAngleBiasSpeedAtCameraSpeedMax = 0.00f;
    this->LeanAngleBiasSpeedAtCameraSpeedMin = 0.00f;
    this->bLeanAngleBiasFromVehicleRoll = false;
}

