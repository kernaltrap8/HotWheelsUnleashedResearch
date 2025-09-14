#include "IgnitionBaseCar.h"

AIgnitionBaseCar::AIgnitionBaseCar(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CollisionChannelToManageOnRespawn.AddDefaulted(1);
    this->CollisionCheckPositionOffsets.AddDefaulted(5);
    this->bMergeChassis = false;
    this->MergeChassisTag = TEXT("CHASSIS");
}


