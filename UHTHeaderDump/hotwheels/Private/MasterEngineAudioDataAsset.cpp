#include "MasterEngineAudioDataAsset.h"

UMasterEngineAudioDataAsset::UMasterEngineAudioDataAsset() {
    this->bRPMCurve = false;
    this->bGearCurve = false;
    this->bCustomizeSpeedFilter = false;
    this->SpeedFilterTimeConst = 5.00f;
    this->DecSpeedFilterTimeConst = 5.00f;
    this->SpeedFilterThreshold = 250.00f;
    this->bCustomizeThrottlePauseDuration = false;
    this->ThrottlePauseDuration = 0.10f;
}


