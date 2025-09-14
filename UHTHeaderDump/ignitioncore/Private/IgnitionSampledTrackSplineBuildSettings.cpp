#include "IgnitionSampledTrackSplineBuildSettings.h"

FIgnitionSampledTrackSplineBuildSettings::FIgnitionSampledTrackSplineBuildSettings() {
    this->RasterSplineIndexDistance = 0.00f;
    this->RasterSplineDistanceError = 0.00f;
    this->RasterSplineStepMin = 0.00f;
    this->RasterSplineStepMax = 0.00f;
    this->SplinePairingGapMin = 0.00f;
    this->SplinePairingGapMax = 0.00f;
    this->SplineBuildTangentDegrees = 0.00f;
    this->SplineBuildTangentScore = 0.00f;
    this->SplinePreciseTangentWeight = 0.00f;
    this->SplinePreciseDirectionWeight = 0.00f;
    this->SplinePreciseDistanceWeight = 0.00f;
    this->SplinePreciseCursorWeight = 0.00f;
    this->SplinePreciseNumIterations = 0;
    this->SplinePreciseMinStep = 0.00f;
    this->SyncSplinesAtZero = false;
    this->CloserPointDescreasingSteps = 0;
    this->SplineRasterMode = FIgnitionSampledTrackSplineBorderSelectionMode::CloserPoint;
}

