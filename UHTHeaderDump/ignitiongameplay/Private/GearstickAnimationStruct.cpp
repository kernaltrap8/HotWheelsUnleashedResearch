#include "GearstickAnimationStruct.h"

FGearstickAnimationStruct::FGearstickAnimationStruct() {
    this->GearType = EGearMovementType::SequentialRotation;
    this->InterpGearOn = 0.00f;
    this->InterpGearOff = 0.00f;
    this->AnglesPerGear = 0.00f;
}

