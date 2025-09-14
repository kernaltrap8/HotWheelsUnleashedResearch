#include "OrbitCameraKeyFrame.h"

FOrbitCameraKeyFrame::FOrbitCameraKeyFrame() {
    this->FOV = 0.00f;
    this->DistanceFromTarget = 0.00f;
    this->MoveTargetEnabled = false;
    this->bEnableYawRange = false;
    this->bOverrideDefaultZoomDegDelta = false;
    this->OverrideMaxZoomInDegDelta = 0.00f;
    this->OverrideMaxZoomOutDegDelta = 0.00f;
}

