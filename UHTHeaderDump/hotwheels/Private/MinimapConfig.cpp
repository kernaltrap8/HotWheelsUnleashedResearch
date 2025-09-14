#include "MinimapConfig.h"

UMinimapConfig::UMinimapConfig() {
    this->DisableInSplitScreen = true;
    this->AutoMove = true;
    this->SplineSamplingInterval = 1000.00f;
    this->DebugGap = 0.00f;
    this->DebugUnmergeSegments = false;
    this->InvisibleSlant = 0.00f;
    this->InvisibleStartEndGap = 1000.00f;
    this->InvisibleFill = 1000.00f;
    this->InvisibleGap = 1000.00f;
    this->DownRange = 10.00f;
    this->BorderMesh = false;
    this->BorderPush = 50.00f;
    this->BorderDownPush = 15.00f;
    this->GradientLength = 500.00f;
    this->GradientShift = 500.00f;
    this->TargetRadius = 10000.00f;
    this->LocalMarkerMesh = NULL;
    this->LocalMarkerScale = 1.00f;
    this->OtherMarkerMesh = NULL;
    this->OtherMarkerScale = 1.00f;
    this->LocalMarkerMaterial = NULL;
    this->OtherMarkerMaterial = NULL;
    this->TrackMaterial = NULL;
    this->TrackBorderMaterial = NULL;
    this->MarkerDepthOffsetStep = 0.00f;
    this->TrackDepthAddOffset = 0.00f;
    this->BorderDepthAddOffset = 0.00f;
    this->OverThreshold = 1000.00f;
    this->UnderThreshold = 100.00f;
    this->InvisibleUnderThreshold = 200.00f;
    this->SideThreshold = 1000.00f;
    this->OffRoadMaxROC = 1.00f;
    this->ParamCollection = NULL;
    this->SceneCaptureClass = NULL;
    this->CaptureDistance = 1000.00f;
    this->CaptureInLoopDistMult = 0.50f;
    this->CaptureDistFilterTimeConst = 0.50f;
    this->CaptureAngle = 0.00f;
    this->CaptureTarget = NULL;
    this->CaptureProbeSlack = 200.00f;
    this->DitherDistance = 5000.00f;
    this->HideInNormalViewport = true;
}


