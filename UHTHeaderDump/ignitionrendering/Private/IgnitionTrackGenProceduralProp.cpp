#include "IgnitionTrackGenProceduralProp.h"

FIgnitionTrackGenProceduralProp::FIgnitionTrackGenProceduralProp() {
    this->PropClass = NULL;
    this->YawBias = 0.00f;
    this->bUseCollisionBounds = false;
    this->bTestCornersHeight = false;
    this->CornersHeightThreshold = 0.00f;
}

