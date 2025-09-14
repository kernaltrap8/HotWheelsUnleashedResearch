#include "ClientFreeCameraFsmState.h"

UClientFreeCameraFsmState::UClientFreeCameraFsmState() {
    this->FreeCameraActorClass = NULL;
    this->FreeCameraPageClass = NULL;
    this->PhotoModeManagerClass = NULL;
    this->GamePhotoModeClass = NULL;
    this->IsEffectModeOn = false;
    this->FreeCameraRef = NULL;
    this->WeatherActorRef = NULL;
    this->Logo = NULL;
    this->PhotoModeConfigurationTable = NULL;
    this->TextsToValuesDataTable = NULL;
    this->FreeCameraPage = NULL;
    this->MainNavBarConfig = TEXT("PhotoModeCamera");
    this->EffectsNavBarConfig = TEXT("PhotoModeEffects");
    this->HiddenNavBarConfig = TEXT("PhotoModeHiddenUI");
    this->AutoFocusNavBarConfig = TEXT("PhotoModeAutoFocus");
    this->StillMotionBlurNavBarConfig = TEXT("PhotoModeStillMotionBlur");
    this->AutoFocusAperture = 1.40f;
    this->AutoFocusApertureValueName = TEXT("APERTURE-OPENING_01");
    this->ResetDialogID = TEXT("DIALOG_RESET-TO-DEFAULT");
    this->ExposureValueID = TEXT("PHOTO-MODE_EXPOSURE_VALUE_PARAM");
    this->AutoFocusAction = TEXT("NavBar");
    this->AutoFocusParameter = TEXT("UpdateDOF");
    this->ApplyStillMotionBlurBtnID = TEXT("PhotoModeApplyStillMotionBlur");
    this->ShutterSpeedThreshold = 0.02f;
    this->ConfirmStillMotionBlurDialogID = TEXT("DIALOG_PHOTO-MODE_CONFIRM-IMAGE-ELABORATION");
    this->ButtonId_Exit = TEXT("PhotoModeExit");
    this->ButtonId_Filters = TEXT("PhotoModeChangeEffects");
    this->ButtonId_MoveCamera = TEXT("PhotoModeMoveCamera");
    this->ButtonId_RotateCamera = TEXT("PhotoModeRotateCamera");
    this->ButtonId_RollUp = TEXT("PhotoModeRollUp");
    this->ButtonId_RollDown = TEXT("PhotoModeRollDown");
    this->ButtonId_MoveUp = TEXT("PhotoModeMoveUp");
    this->ButtonId_MoveDown = TEXT("PhotoModeMoveDown");
    this->ButtonId_ZoomOut = TEXT("PhotoModeZoomOut");
    this->ButtonId_ZoomIn = TEXT("PhotoModeZoomIn");
    this->ButtonId_HideUI = TEXT("PhotoModeHideUI");
    this->ButtonId_Grid = TEXT("PhotoModeGrid");
    this->ButtonId_StillMotionBlur = TEXT("PhotoModeStillMotionBlur");
    this->FramedVehicle = NULL;
    this->CameraManagerRef = NULL;
    this->PlayerControllerRef = NULL;
    this->CameraSwitcherRef = NULL;
    this->IgnitionPhotoModeRef = NULL;
    this->GamePhotoModeManagerRef = NULL;
    this->ReplayPlayerActorRef = NULL;
    this->ViewportClient = NULL;
    this->OriginalViewTarget = NULL;
    this->RewindManager = NULL;
}

void UClientFreeCameraFsmState::RefreshOptionsContext(const FName& InContext) {
}

void UClientFreeCameraFsmState::OnValueIncrement(FUIOptionConfiguration InOptionConfiguration) {
}

void UClientFreeCameraFsmState::OnValueDecrement(FUIOptionConfiguration InOptionConfiguration) {
}

void UClientFreeCameraFsmState::OnSwitchValueChange_Implementation(FUIOptionConfiguration InButtonConfiguration) {
}

void UClientFreeCameraFsmState::OnSliderValueChange_Implementation(FUIOptionConfiguration InButtonConfiguration) {
}

void UClientFreeCameraFsmState::HandleMouseClick(bool InAutoFocusEnabled) {
}


