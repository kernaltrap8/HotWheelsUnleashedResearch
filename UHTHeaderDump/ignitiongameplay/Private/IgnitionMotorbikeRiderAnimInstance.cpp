#include "IgnitionMotorbikeRiderAnimInstance.h"

UIgnitionMotorbikeRiderAnimInstance::UIgnitionMotorbikeRiderAnimInstance() {
    this->PilotAnimSpeed = 1;
    this->SpecificElbowCorrection = 0.00f;
    this->SpecificKneeCorrection = 0.00f;
    this->SpecialBikeCategory = 0.00f;
    this->FootGearDirection = true;
    this->bUseKneeDetection = false;
    this->LeftKneeBoneName = TEXT("calf_l_DetectionSocket");
    this->RightKneeBoneName = TEXT("calf_r_DetectionSocket");
    this->PelvisBoneName = TEXT("pelvis");
    this->LeftFootGearBoneName = TEXT("SOCKET_LEFT_FOOT_GEARSHIFT");
    this->RightFootGearBoneName = TEXT("SOCKET_RIGHT_FOOT_GEARSHIFT");
    this->KneeTracingRadius = 8.00f;
    this->bTraceKneeInFirstPerson = false;
    this->LeftKneeHitDetection = 0.00f;
    this->RightKneeHitDetection = 0.00f;
    this->LeftKneeCorrection = 0.00f;
    this->RightKneeCorrection = 0.00f;
    this->StartFoot = 0;
    this->PreTurn = 0.00f;
    this->NextCurveDirection = 0.00f;
    this->NextCurveDistance = 0.00f;
    this->PreTurnAbs = 0.00f;
    this->LegOut = 0.00f;
    this->LegOutAbs = 0.00f;
    this->PreTurnDistance = 7500.00f;
    this->LegOutDistance = 5000.00f;
    this->PreTurnThreshold = 0.00f;
    this->LegOutThreshold = 0.00f;
    this->TuckedIn = 0.00f;
    this->bForceKneeTracing = false;
    this->FirstPersonSubset = TEXT("FirstPerson");
    this->BikePawn = NULL;
}


