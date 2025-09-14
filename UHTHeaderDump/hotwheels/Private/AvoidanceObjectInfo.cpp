#include "AvoidanceObjectInfo.h"

UAvoidanceObjectInfo::UAvoidanceObjectInfo() {
    this->ObjectUtilityK = 0.00f;
    this->AvoidanceUtilityK = 0.00f;
    this->FurtherFreeZoneutilityReduction = 1.00f;
    this->MinReferenceSpeed = 2000.00f;
    this->MinBoostDistance = 9000.00f;
    this->bDodgeEnable = false;
    this->DodgePriority = 0;
    this->StartDeltaDistance = -1.00f;
    this->GaussianMul = 1.00f;
    this->TrapezoidMul = 0.00f;
    this->AdditionalWidthOffset = 10.00f;
    this->bShowDebug = false;
    this->Vehicle = NULL;
}


