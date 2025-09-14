#include "IgnitionCollisionAvoidance.h"

UIgnitionCollisionAvoidance::UIgnitionCollisionAvoidance() {
    this->Radius = 250.00f;
    this->brakePower = 2000.00f;
    this->BoxHorizontal = 300.00f;
    this->BoxVertical = 300.00f;
    this->BoxLocationOffset = 100.00f;
    this->bAvoidanceOnPlayerOnly = true;
    this->bUseRangeTTR = true;
    this->bDrawDebug = false;
}


