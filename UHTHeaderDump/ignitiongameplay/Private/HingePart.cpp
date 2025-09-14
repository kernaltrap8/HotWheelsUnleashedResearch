#include "HingePart.h"

FHingePart::FHingePart() {
    this->CanReceiveFakeSolicitations = false;
    this->CanMirrorConstraint = false;
    this->IsAntennaComposant = false;
    this->RelevantForAi = false;
    this->PropagateToChildren = false;
    this->MirrorAxis = EMirrorAxis::MA_X;
    this->ImpulseToEnable = 0.00f;
    this->ImpulseToDetach = 0.00f;
    this->MaxDistanceFromCollision = 0.00f;
}

