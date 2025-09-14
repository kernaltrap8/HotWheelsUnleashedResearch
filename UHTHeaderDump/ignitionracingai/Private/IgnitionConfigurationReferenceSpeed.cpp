#include "IgnitionConfigurationReferenceSpeed.h"

FIgnitionConfigurationReferenceSpeed::FIgnitionConfigurationReferenceSpeed() {
    this->bGenerateRealisticSpeedBuffers = false;
    this->bGenerateHumanSpeedBuffers = false;
    this->bGenerateHumanRealisticSpeedBuffers = false;
    this->bGenerateRubberbandSpeedBuffers = false;
    this->bGenerateMinSpeedBuffers = false;
    this->bGenerateMaxSpeedBuffers = false;
    this->bUseSplinePhysicalMaterials = false;
    this->bEnableCustomOptimizations = false;
    this->TerrainCollisionChannel = ECC_WorldStatic;
    this->TerrainRaycastUpLength = 0.00f;
    this->TerrainRaycastDownLength = 0.00f;
    this->bLeanLimitBasedOnGrip = false;
    this->LeanLimitExtraAngle = 0.00f;
    this->AdditionalBrakeForce = 0.00f;
    this->SlopeBankAngleComputationForwardStep = 0.00f;
    this->bAccurateSlopeBankAngleComputation = false;
    this->SlopeBankAngleSplineArrayStep = 0.00f;
    this->SlopeAngleSample = 0.00f;
    this->BankAngleSample = 0.00f;
    this->AirDragScale = 0.00f;
    this->EngineBrakeScale = 0.00f;
    this->UseLeanStep = false;
    this->MinLeanSpeedThreshold = 0.00f;
    this->MaxLeanSpeedThreshold = 0.00f;
    this->MaxLeanStepCurvatureRadius = 0.00f;
    this->LongiditudinalAccelerationMultiplier = 0.00f;
    this->LateralAccelerationMultiplier = 0.00f;
    this->BackwardLongitudinalAccelerationMultiplier = 0.00f;
    this->BackwardLateralAccelerationMultiplier = 0.00f;
    this->ForwardLongitudinalAccelerationMultiplier = 0.00f;
    this->ForwardLateralAccelerationMultiplier = 0.00f;
    this->bPilotSkillFactorAffectLongitudinalMultiplier = false;
    this->bPilotSkillFactorAffectLateralMultiplier = false;
    this->PitLaneMaxSpeed = 0.00f;
    this->ActivateDebugDumps = false;
}

