#include "SuperDealershipConfig.h"

USuperDealershipConfig::USuperDealershipConfig() {
    this->RampStartingTimeOffset = 0.00f;
    this->bIsCurveNormalized = true;
    this->MovingRampDuration = 0.00f;
    this->MinRampRotationDegrees = 0.00f;
    this->MaxRampRotationDegrees = 45.00f;
    this->PowerUpPatternPeriod = 10.00f;
    this->PowerUpBlinkingTime = 2.00f;
    this->PowerUpBlinkingFreq = 1.00f;
    this->RandomSequenceLength = 30;
    this->PanelSelectorParameter = TEXT("PanelSelector");
    this->PanelMaterialIndex = 1;
    this->PanelBorderParameter = TEXT("BorderColorSelector");
    this->PanelEmissiveParamater = TEXT("BorderEmissiveMultiplier");
    this->PanelBadColorParamater = TEXT("BorderColor0");
    this->PanelGoodColorParamater = TEXT("BorderColor1");
    this->PanelsTag = TEXT("Panels");
    this->StripsColorSelectorParameter = TEXT("BorderColorSelector");
    this->StripsEmissiveParamater = TEXT("BorderEmissiveMultiplier");
    this->StripsBadColorParamater = TEXT("BorderColor0");
    this->StripsGoodColorParamater = TEXT("BorderColor1");
    this->StripsTag = TEXT("Strips");
    this->StripsMaterialIndex = 0;
    this->Volumetric1FloorTag = TEXT("Volumetric1");
    this->Volumetric2FloorTag = TEXT("Volumetric2");
    this->Volumetric3FloorTag = TEXT("Volumetric3");
    this->VolumetricMaterialIndex = 0;
    this->VolumetricColorParameter = TEXT("Color");
    this->MovingRampAudio = NULL;
    this->StopRampAudio = NULL;
    this->BlinkingPatternAudio = NULL;
    this->ChangedPatternAudio = NULL;
}


