#include "TrailTypeSettings.h"

FTrailTypeSettings::FTrailTypeSettings() {
    this->MaterialChoiceIndex = 0;
    this->Texture = NULL;
    this->TrailSlipThreshold = 0.00f;
    this->TrailSlipEnable = false;
    this->TrailPressureThreshold = 0.00f;
    this->TrailPressureEnable = false;
    this->TrailUpFactor = 0.00f;
    this->TrailDownFactor = 0.00f;
    this->MappingWidthScale = 0.00f;
    this->TrailWidthScale = 0.00f;
    this->Persistence = 0;
    this->FadeOutFrames = 0;
    this->AreaSize = 0.00f;
    this->TrailShader = ETrailShaderMode::TRAIL_SHADER_DEFAULT;
    this->RenderTargetIndex = 0;
    this->WriteRedChannel = false;
    this->WriteGreenChannel = false;
    this->WriteBlueChannel = false;
    this->WriteAlphaChannel = false;
    this->SecondCascadeScale = 0;
    this->Index = 0;
}

