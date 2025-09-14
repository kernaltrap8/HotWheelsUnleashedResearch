#include "GamePhotoModeManager.h"

UGamePhotoModeManager::UGamePhotoModeManager() {
    this->FreeCameraPageRef = NULL;
    this->FreeCamera = NULL;
    this->LogoSlot = NULL;
    this->Logo = NULL;
    this->FreeCameraActor = NULL;
    this->IgnitionPhotoModeManager = NULL;
    this->bAutoFocusDebug = false;
    this->MaxFocusDistance = 1000000.00f;
    this->MirrorsCaptureLocationSocketName = TEXT("MIRRORS_REFLECTION_SOCKET");
    this->ReplayController = NULL;
    this->SceneCaptureActor = NULL;
    this->GammaCorrectionCurve = NULL;
    this->CurrentShutterSpeed = 0.00f;
    this->SampleRate.AddDefaulted(9);
    this->RenderTargetWidth = 1920;
    this->RenderTargetHeight = 1080;
    this->ReplayInstance = NULL;
    this->GameMode = NULL;
    this->GhostManager = NULL;
}

void UGamePhotoModeManager::UninitializeManager() {
}

void UGamePhotoModeManager::OnFinished(UIgnitionSceneCaptureComponent* InSender) {
}

void UGamePhotoModeManager::OnCapture(UIgnitionSceneCaptureComponent* InSender) {
}

void UGamePhotoModeManager::InitializeManager(UIgnitionPhotoMode* InPhotoModeMgr, UFreeCameraPage* inFreeCameraPage, UCameraComponent* InCameraComponent, UWidget* NewLogo) {
}

void UGamePhotoModeManager::ApplySwitchEffect(FName InOptionName, FName InOptionValue) {
}

float UGamePhotoModeManager::ApplySliderEffect(FName InOptionName, float InOptionValue, float InOptionMaxValue) {
    return 0.0f;
}


