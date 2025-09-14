#include "PhysicsSettings.h"

UPhysicsSettings::UPhysicsSettings() {
    this->bEnablePCM = false;
    this->DefaultShapeComplexity = CTF_UseSimpleAsComplex;
    this->LockedAxis = ESettingsLockedAxis::Invalid;
    this->DefaultDegreesOfFreedom = ESettingsDOF::Full3D;
    this->bSuppressFaceRemapTable = false;
    this->bSupportUVFromHitResults = false;
    this->bDisableActiveActors = false;
    this->bDisableKinematicStaticPairs = false;
    this->bDisableKinematicKinematicPairs = false;
    this->bDisableCCD = false;
    this->bEnableEnhancedDeterminism = false;
    this->AnimPhysicsMinDeltaTime = 0.00f;
    this->bSimulateAnimPhysicsAfterReset = false;
    this->bEnableVehiclesSweep = true;
    this->MaxPhysicsDeltaTime = 0.07f;
    this->bSubstepping = true;
    this->bSubsteppingAsync = false;
    this->MaxSubstepDeltaTime = 0.01f;
    this->MaxSubsteps = 4;
    this->SyncSceneSmoothingFactor = 0.00f;
    this->InitialAverageFrameRate = 0.02f;
    this->PhysXTreeRebuildRate = 10;
    this->PhysicalSurfaces.AddDefaulted(2);
    this->MinDeltaVelocityForHitEvents = 0.00f;
}


