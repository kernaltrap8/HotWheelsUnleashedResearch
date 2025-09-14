#include "TrackSplinePoserConfig.h"

FTrackSplinePoserConfig::FTrackSplinePoserConfig() {
    this->StepDistance = 0.00f;
    this->BorderDistance = 0.00f;
    this->ObjectDistance = 0.00f;
    this->MaxHeightGap = 0.00f;
    this->ZOffset = 0.00f;
    this->AngularDamping = 0.00f;
    this->InnerCurveNarrowingDistance = 0.00f;
    this->InnerCurveNarrowingBorder = 0.00f;
    this->OuterCurveBroadeningDistance = 0.00f;
    this->OuterCurveBroadeningBorder = 0.00f;
    this->StartingGridNarrowingDistance = 0.00f;
    this->StartingGridNarrowingBorder = 0.00f;
    this->StartingGridMinPoseDistance = 0.00f;
    this->RaycastOffset = 0.00f;
    this->SimulatePhysics = false;
    this->bStartAwake = false;
}

