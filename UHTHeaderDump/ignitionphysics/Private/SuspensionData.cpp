#include "SuspensionData.h"

FSuspensionData::FSuspensionData() {
    this->MaxCompression = 0.00f;
    this->RestCompressionOffset = 0.00f;
    this->SpringStrength = 0.00f;
    this->SpringMaxSpeed = 0.00f;
    this->LinearSpringCompressionRatio = 0.00f;
    this->ProgressiveSpringFactor = 0.00f;
    this->ProgressiveSpringLinearity = 0.00f;
    this->TractionInfluenceOnLoad = 0.00f;
    this->SpringConstraintTolerance = 0.00f;
    this->SpringConstraintAdditionalVelocity = 0.00f;
    this->LimitSpringForce = false;
    this->CompressionSpeedBasedOnContactPlane = false;
    this->HitNormalLimit = 0.00f;
    this->AntiRollBarSpringStrength = 0.00f;
    this->DamperSlowBump = 0.00f;
    this->DamperFastBump = 0.00f;
    this->DamperFastBumpThreshold = 0.00f;
    this->DamperSlowRebound = 0.00f;
    this->DamperFastRebound = 0.00f;
    this->DamperFastReboundThreshold = 0.00f;
    this->CamberAtRest = 0.00f;
    this->CamberAtMaxCompression = 0.00f;
    this->CamberAtMaxExtension = 0.00f;
    this->ToeAngle = 0.00f;
    this->RayCastLength = 0.00f;
    this->bAdaptRayCastToFlatGround = false;
    this->bApplyAnalyticSolution = false;
    this->bApplyEulerSolution = false;
}

