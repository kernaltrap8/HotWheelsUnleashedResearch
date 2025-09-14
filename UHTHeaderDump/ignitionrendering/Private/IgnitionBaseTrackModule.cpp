#include "IgnitionBaseTrackModule.h"

AIgnitionBaseTrackModule::AIgnitionBaseTrackModule(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Type = EIgnitionTrackModuleType::Straight;
    this->Side = EIgnitionTrackModuleSide::None;
    this->JointState = EIgnitionTrackModuleJointState::Disjointed;
    this->Mesh = NULL;
    this->Spline = NULL;
    this->ProjectedSpline = NULL;
    this->LeftSpline = NULL;
    this->RightSpline = NULL;
    this->Payload = NULL;
    this->StencilValue = -1;
}


