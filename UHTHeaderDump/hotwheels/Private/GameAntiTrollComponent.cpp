#include "GameAntiTrollComponent.h"

UGameAntiTrollComponent::UGameAntiTrollComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StartTimeDelay = 5.00f;
    this->bCheckForLowSpeed = true;
    this->MaxSpeedInKmh = 15.00f;
    this->LowSpeedTime = 5.00f;
    this->bCheckForWrongWay = true;
    this->WrongWayTime = 5.00f;
    this->bUseOnlineOnly = true;
}


