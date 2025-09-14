#include "TakeScreenshotFsmState.h"

UTakeScreenshotFsmState::UTakeScreenshotFsmState() {
    this->PageClass = NULL;
    this->DelayBeforeScreenshot = 0.50f;
    this->ProceedTransition = TEXT("Proceed");
    this->MinSecondsBeforeProceed = 1.00f;
    this->ScreenshotCompression = 95;
    this->bForceCustomizationBeforeScreenshot = false;
    this->ScreenshotCameraTags.AddDefaulted(1);
    this->ScreenshotSizeByTag.AddDefaulted(1);
    this->bLiveryScreenshotEnabled = true;
    this->BigScreenshotTag = TEXT("ScreenshotBig");
    this->bModeratorScreenshotEnabled = false;
    this->CollageRT = NULL;
    this->ScreenshotTarget = EVehicleScreenshotTarget::EditorVehicle;
    this->MenuCustomizationManager = NULL;
    this->GameProjectionManager = NULL;
    this->ProjectsManager = NULL;
    this->Page = NULL;
    this->UIPlayerController = NULL;
}

void UTakeScreenshotFsmState::OnScreenshotTaken(bool Success) {
}


