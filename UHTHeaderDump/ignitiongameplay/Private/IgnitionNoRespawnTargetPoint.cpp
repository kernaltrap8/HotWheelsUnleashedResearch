#include "IgnitionNoRespawnTargetPoint.h"

AIgnitionNoRespawnTargetPoint::AIgnitionNoRespawnTargetPoint(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Type = ENoRespawnType::Start;
}


