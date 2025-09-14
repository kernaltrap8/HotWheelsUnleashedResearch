#include "IgnitionVideoSettingsFunctionLibrary.h"

UIgnitionVideoSettingsFunctionLibrary::UIgnitionVideoSettingsFunctionLibrary() {
}

bool UIgnitionVideoSettingsFunctionLibrary::SetVSyncEnabled(const bool VSync) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetTextureQuality(const int32 TextureQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetShadowQuality(const int32 ShadowQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetScreenResolutionOnly(const int32 Width, const int32 Height) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetResolutionScale(const float Scale) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetMotionBlurQuality(const int32 InMotionBlurQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetMaxCPUParticlesPerEmitter(const int32 InMaxCPUParticlesPerEmitter) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetMaxAnisotropy(const int32 InMaxAnisotropy) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetLensFlareQuality(const int32 InLensFlareQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetFullscreenMode(const bool IsFullScreen) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetFpsCap(const float FpsCap) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetFoliageQuality(const int32 FoliageQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetEffectsQuality(const int32 InEffectsQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetDepthOfFieldQuality(const int32 InDepthOfFieldQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetBloomQuality(const int32 InBloomQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetAntiAliasing(const int32 AntiAliasingQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SetAmbientOcclusion(const int32 InAmbientOcclusion) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::SaveVideoModeAndQuality() {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::RevertVideoMode() {
    return false;
}

void UIgnitionVideoSettingsFunctionLibrary::MoveToPrimaryDisplay() {
}

void UIgnitionVideoSettingsFunctionLibrary::MoveToDisplay(const int32 InDisplayIndex) {
}

bool UIgnitionVideoSettingsFunctionLibrary::IsVSyncEnabled() {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::IsInFullscreen() {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::Is4K() {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetTextureQuality(int32& TextureQuality) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetSupportedScreenResolutionsIntPoint(TArray<FIntPoint>& Resolutions) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetSupportedScreenResolutions(TArray<FString>& Resolutions) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetShadowQuality(int32& ShadowQuality) {
    return false;
}

FName UIgnitionVideoSettingsFunctionLibrary::GetScreenResolution() {
    return NAME_None;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetResolutionScale(float& NormResolutionScale, float& CurrentScale, float& MinScale, float& MaxScale) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetFpsCap(float& FpsCap) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::GetFoliageQuality(int32& FoliageQuality) {
    return false;
}

void UIgnitionVideoSettingsFunctionLibrary::GetCurrentResolutionOpt(int32& Width, int32& Height, bool& IsFullScreen) {
}

bool UIgnitionVideoSettingsFunctionLibrary::GetAntiAliasingLevel(int32& AntiAliasingLevel) {
    return false;
}

bool UIgnitionVideoSettingsFunctionLibrary::ChangeScreenResolution(const int32 Width, const int32 Height, const bool Fullscreen) {
    return false;
}


