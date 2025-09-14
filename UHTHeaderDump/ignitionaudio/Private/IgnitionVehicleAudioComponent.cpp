#include "IgnitionVehicleAudioComponent.h"

UIgnitionVehicleAudioComponent::UIgnitionVehicleAudioComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUseNormalizedRPM = true;
    this->ThrottleInterpolationSpeed = 0.00f;
    this->bUseEngineThrottle = false;
    this->WheelInContactTimeThreshold = 0.50f;
    this->IgnoredCollisionImpulseThreshold = 0.00f;
    this->ScratchMinAngleDeg = 85.00f;
    this->ScratchMinImpulse = 3000.00f;
    this->ScratchContinueMinImpulse = 1000.00f;
    this->ScratchTime = 1.00f;
    this->ScratchDecayTimeScale = 3.00f;
    this->ScratchMinSpeedKmH = 3.00f;
    this->ScratchMaxSpeedKmH = 200.00f;
    this->PilotScratchMinAngleDeg = 85.00f;
    this->PilotScratchMinImpulse = 50.00f;
    this->PilotScratchContinueMinImpulse = 100.00f;
    this->PilotScratchTime = 1.00f;
    this->PilotScratchDecayTimeScale = 1.00f;
    this->PilotScratchMinSpeedKmH = 3.00f;
    this->PilotScratchMaxSpeedKmH = 200.00f;
    this->DownShiftEnable = 1.00f;
    this->DownShiftAttackDuration = 0.80f;
    this->DownShiftDecayDuration = 0.80f;
    this->DownShiftRpmPercentageSpike = 0.10f;
    this->LaunchControlCustomLimiterIndex = 1;
    this->PitCustomLimiterIndex = 2;
    this->DataComponentKey_InputThrottle = TEXT("IN_THROTTLE");
    this->DataComponentKey_InputBrake = TEXT("IN_BRAKE");
    this->DataComponentKey_InputClutch = TEXT("IN_CLUTCH");
    this->DataComponentKey_EngineThrottle = TEXT("ENGINE_THROTTLE");
    this->DataComponentKey_EngineTorqueEfficiency = TEXT("ENGINE_TORQUE_EFFICIENCY");
    this->DataComponentKey_Gear = TEXT("Gear");
    this->DataComponentKey_SpeedKmH = TEXT("SPEED_KMH");
    this->DataComponentKey_ForwardSpeedKmH = TEXT("FORWARD_SPEED_KMH");
    this->DataComponentKey_RPM = TEXT("RPM");
    this->DataComponentKey_NormalizedRPM = TEXT("NORMALIZED_RPM");
    this->DataComponentKey_TuckInLevel = TEXT("TUCK_IN_LEVEL");
    this->DataComponentKey_DoingBurnout = TEXT("DOING_BURNOUT");
    this->DataComponentKey_CustomLimiterIndex = TEXT("CUSTOM_LIMITER_INDEX");
    this->DataComponentKey_IsLimiterReached = TEXT("IS_LIMITER_REACHED");
    this->DataComponentKey_IsFuelOver = TEXT("IS_FUEL_OVER");
    this->DataComponentKey_ElectronicThrottleModulation = TEXT("ELECTRONIC_THROTTLE_MODULATION");
    this->AudioComponentTickGroup = TG_PostPhysics;
    this->bDbgDisableEngineAudio = false;
    this->bDbgDisableExhaustAudio = false;
    this->bDbgDisableEngineLODAudio = true;
    this->bDbgDisableBackfireAudio = false;
    this->bDbgDisableSuperchargerAudio = false;
    this->bDbgDisableTransmissionAudio = false;
    this->bDbgDisableBackfireOnGearSwitchAudio = false;
    this->bDbgDisableGearUpChangeAudio = false;
    this->bDbgDisableGearDownChangeAudio = false;
    this->bDbgDisableBrakesAudio = false;
    this->DbgDisableWheelsAudioPercentage = 0.00f;
    this->bDbgDisableCollisionAudio = false;
    this->bDbgDisableScratchAudio = false;
    this->bDbgDisablePilotCollisionAudio = false;
    this->bDbgDisablePilotScratchAudio = false;
    this->bDbgDisableWindEffectAudio = false;
    this->bDbgDisableWheelLandingAudio = false;
    this->DbgForcedCustomLimiterIndex = -1;
    this->bDoDebugDraw = false;
}


