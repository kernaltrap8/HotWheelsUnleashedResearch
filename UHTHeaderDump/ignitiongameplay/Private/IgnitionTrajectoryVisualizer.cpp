#include "IgnitionTrajectoryVisualizer.h"

AIgnitionTrajectoryVisualizer::AIgnitionTrajectoryVisualizer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SignNumberPerSpline = 20;
    this->SignDistance = 250.00f;
    this->StaticMesh = NULL;
    this->SignResizeIndex = 0;
    this->MaterialInstance = NULL;
    this->SpeedTresholdBadColor = 833.33f;
    this->SpeedTresholdNeutralColor = 277.78f;
    this->SpeedTresholdSlowColor = 277.78f;
    this->LookaheadTime = 0.10f;
    this->CurvatureThreshold = 25000.00f;
    this->TelemetryComponent = NULL;
    this->bConsiderCurvature = false;
}


