#include "ScreenshotCamera.h"

AScreenshotCamera::AScreenshotCamera(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ScreenshotActive = true;
    this->CaptureComponent2D = NULL;
}


