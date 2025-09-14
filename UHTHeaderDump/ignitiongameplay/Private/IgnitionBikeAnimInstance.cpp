#include "IgnitionBikeAnimInstance.h"

UIgnitionBikeAnimInstance::UIgnitionBikeAnimInstance() {
    this->FrontBrake = 0.00f;
    this->FrontBrakeAngleMultiplier = 18.00f;
    this->RearBrake = 0.00f;
    this->RearBrakeAngleMultiplier = 18.00f;
    this->BikeReverse = 0.00f;
    this->HandlebarSocket = TEXT("BONE_HANDLE");
    this->DamperRakeSocket = TEXT("BONE_DAMPER_RAKE");
    this->DamperSpringSocket = TEXT("BONE_DAMPER_SPRING");
    this->LeftLeverBoneName = TEXT("BONE_L_LEVER_SYS");
    this->RightLeverBoneName = TEXT("BONE_R_LEVER_SYS");
    this->FrontSuspensionTravel = 0.00f;
    this->DamperCompression = 0.00f;
    this->DamperFrontCompression = 0.00f;
    this->MirrorsReflectionComponent = NULL;
}


