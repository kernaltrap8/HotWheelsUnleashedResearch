#include "DinopultConfig.h"

UDinopultConfig::UDinopultConfig() {
    this->IdleDownTime = 3.00f;
    this->WarnDownTime = 1.00f;
    this->MoveUpTime = 0.10f;
    this->IdleUpTime = 1.00f;
    this->MoveDownTime = 1.00f;
    this->WarnShakeAngleDeg = 2.00f;
    this->WarnShakeFreq = 20.00f;
    this->UpAngleDeg = 45.00f;
    this->MovableTag = TEXT("Movable");
    this->MovePlatDistanceThreshold = 25.00f;
}


