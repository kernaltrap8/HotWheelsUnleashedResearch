#include "IgnitionPhotoMode.h"

UIgnitionPhotoMode::UIgnitionPhotoMode() {
    this->FocalRegion = 150.00f;
    this->CurrentMaskTexture = NULL;
    this->CurrentFrameTexture = NULL;
    this->RainDensityDuringPhotoMode = 0.50f;
    this->RainSizeDuringPhotoMode = 0.50f;
    this->bMenageGhostVisibility = true;
}

void UIgnitionPhotoMode::UnnitializeManager() {
}

void UIgnitionPhotoMode::UninitializeManager() {
}

void UIgnitionPhotoMode::SetWhiteBalance(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetVignette(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetScalarEffectValue(const FString& InEffectName, float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetSaturation(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetOtherVehiclesHidden(bool InValue) {
}

void UIgnitionPhotoMode::SetMotionBlur(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetMask(int32 InTextureIndex) {
}

void UIgnitionPhotoMode::SetLensFlare(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetGrain(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetGamma(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetFrame(int32 InTextureIndex) {
}

void UIgnitionPhotoMode::SetFocusDistance(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetFilterIntensity(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetFilter(int32 InTextureIndex) {
}

void UIgnitionPhotoMode::SetExposure(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetDOFScale(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetContrast(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetChromaticAberration(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetCameraRoll(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetBrightness(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetAspectRatio(float InAspectRatio, bool InConstrained) {
}

void UIgnitionPhotoMode::SetAperture(float InNormalizedValue) {
}

void UIgnitionPhotoMode::SetApectRatio(float InAspectRatio, bool InConstrained) {
}

void UIgnitionPhotoMode::InitializeManager(UCameraComponent* InCameraComponent) {
}

float UIgnitionPhotoMode::GetWhiteBalance() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetScalarEffectValue(const FString& InEffectName) {
    return 0.0f;
}

TArray<FString> UIgnitionPhotoMode::GetScalarEffectNames() const {
    return TArray<FString>();
}

float UIgnitionPhotoMode::GetSaturation() const {
    return 0.0f;
}

bool UIgnitionPhotoMode::GetOtherVehiclesHidden() const {
    return false;
}

int32 UIgnitionPhotoMode::GetMaskCount() const {
    return 0;
}

int32 UIgnitionPhotoMode::GetMask() const {
    return 0;
}

float UIgnitionPhotoMode::GetLensFlare() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetGamma() const {
    return 0.0f;
}

int32 UIgnitionPhotoMode::GetFrameCount() const {
    return 0;
}

int32 UIgnitionPhotoMode::GetFrame() const {
    return 0;
}

float UIgnitionPhotoMode::GetFilterIntensity() const {
    return 0.0f;
}

int32 UIgnitionPhotoMode::GetFilterCount() const {
    return 0;
}

int32 UIgnitionPhotoMode::GetFilter() const {
    return 0;
}

float UIgnitionPhotoMode::GetExposure() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetDOFScale() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetContrast() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetChromaticAberration() const {
    return 0.0f;
}

float UIgnitionPhotoMode::GetBrightness() const {
    return 0.0f;
}


