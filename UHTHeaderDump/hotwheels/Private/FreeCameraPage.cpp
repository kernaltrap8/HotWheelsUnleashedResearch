#include "FreeCameraPage.h"

UFreeCameraPage::UFreeCameraPage() {
    this->Logo = NULL;
    this->TimerDisappear = 5.00f;
    this->FreeCameraComponent = NULL;
    this->AutoFocusCursor = NULL;
    this->OptionsOverlay = NULL;
    this->ResetBtn = NULL;
    this->StillMotionBlurPanel = NULL;
    this->StillMotionBlurBtn = NULL;
    this->AutoFocusButton = NULL;
    this->Mask = NULL;
    this->Frame = NULL;
    this->GridPanel = NULL;
    this->ResizingPanel = NULL;
    this->InputSystem = NULL;
    this->FreeCameraActorRef = NULL;
    this->CurrentMask = NULL;
    this->CurrentFrame = NULL;
}



void UFreeCameraPage::UpdateCurrentMaskIntensity(float NewIntensity) {
}

void UFreeCameraPage::UpdateCurrentMask(UTexture2D* InCurrentMask) {
}

void UFreeCameraPage::UpdateCurrentFrame(UTexture2D* InCurrentFrame) {
}




void UFreeCameraPage::FocusModeRequest(UIgnitionButtonUserWidget* Button) {
}

void UFreeCameraPage::ContextChangeRequest(const FName& NewContext) {
}



