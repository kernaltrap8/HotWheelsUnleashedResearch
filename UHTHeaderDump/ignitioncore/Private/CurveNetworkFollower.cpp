#include "CurveNetworkFollower.h"

UCurveNetworkFollower::UCurveNetworkFollower() {
    this->ConnectionSwitchRange = 10000.00f;
    this->AutoSelectNextCurve = true;
    this->AutoSwitchCurve = true;
    this->CurveNetwork = NULL;
    this->NetworkDistance = 0.00f;
    this->CurrentCurveIndex = 0;
    this->NextConnectionIndex = -1;
}

void UCurveNetworkFollower::InitializeNetwork(const UCurveNetwork* InCurveNetwork) {
}


