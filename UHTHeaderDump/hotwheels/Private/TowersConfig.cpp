#include "TowersConfig.h"

UTowersConfig::UTowersConfig() {
    this->RandomSequenceLength = 30;
    this->MaxTimeDelay = 0.00f;
    this->UpMovementTime = 2.00f;
    this->UpIdleTime = 2.00f;
    this->WarningDownTime = 2.00f;
    this->WarningUpTime = 2.00f;
    this->DownMovementTime = 3.00f;
    this->DownIdleTime = 1.00f;
    this->UpOffsetZ = 100.00f;
    this->RespawnAreaHTreshold = 0.00f;
    this->BlinkingFreq = 1.00f;
    this->bDrawWarningDebugVFX = false;
    this->WarningDebugVFXUpOffset = 0.00f;
    this->TowerLedColorMaterialSlotName = TEXT("Emissive Modulation");
    this->BaseLedColorMaterialSlotName = TEXT("Color");
    this->TowerSupportColorMaterialSlotName = TEXT("Emissive Modulation");
}


