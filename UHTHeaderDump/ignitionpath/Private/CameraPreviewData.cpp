#include "CameraPreviewData.h"

FCameraPreviewData::FCameraPreviewData() {
    this->DefaultCameraDistance = 0.00f;
    this->DefaultCameraFOV = 0.00f;
    this->DefaultCameraAspectRatio = 0.00f;
    this->ConstrainAspectRatio = false;
    this->PreviewSpeed = 0.00f;
    this->PreviewDuration = 0.00f;
    this->CameraPitchOffset = 0.00f;
    this->CameraYawOffset = 0.00f;
}

