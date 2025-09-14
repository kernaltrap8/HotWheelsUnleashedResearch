#include "GameSpecificGameUserSettings.h"

UGameSpecificGameUserSettings::UGameSpecificGameUserSettings() {
    this->bUseVSync = true;
    this->ResolutionScale = TEXT("200");
    this->Presets = TEXT("Custom");
    this->AntiAlias = TEXT("6");
    this->TextureDetails = TEXT("0");
    this->Anisotropic = TEXT("16");
    this->ShadowQuality = TEXT("3");
    this->Reflections = TEXT("64");
    this->Occlusion = TEXT("3");
    this->DepthOfField = TEXT("3");
    this->MotionBlur = TEXT("3");
    this->BloomQuality = TEXT("5");
    this->LensFlare = TEXT("3");
    this->ParticleQuality = TEXT("1000");
    this->DLSSMode = TEXT("OFF");
    this->FSRMode = TEXT("OFF");
}


