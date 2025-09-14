#include "AcmeRocketState.h"

FAcmeRocketState::FAcmeRocketState() {
    this->Status = EAcmeRocketStatus::None;
    this->StatusStartTime = 0.00f;
    this->ActiveSpline = NULL;
    this->ImpactSplineDistancePerc = 0.00f;
    this->SpawnTime = 0.00f;
}

