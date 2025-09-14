#include "IgnitionAudioVehicleDataComponent.h"

UIgnitionAudioVehicleDataComponent::UIgnitionAudioVehicleDataComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bUpdateDataEvenOnGhost = false;
    this->Key_InputThrottle = TEXT("IN_THROTTLE");
    this->Key_InputBrake = TEXT("IN_BRAKE");
    this->Key_InputClutch = TEXT("IN_CLUTCH");
    this->Key_EngineThrottle = TEXT("ENGINE_THROTTLE");
    this->Key_EngineTorqueEfficiency = TEXT("ENGINE_TORQUE_EFFICIENCY");
    this->Key_Gear = TEXT("Gear");
    this->Key_SpeedKmH = TEXT("SPEED_KMH");
    this->Key_ForwardSpeedKmH = TEXT("FORWARD_SPEED_KMH");
    this->Key_RPM = TEXT("RPM");
    this->Key_NormalizedRPM = TEXT("NORMALIZED_RPM");
    this->Key_TuckInLevel = TEXT("TUCK_IN_LEVEL");
    this->Key_DoingBurnout = TEXT("DOING_BURNOUT");
    this->Key_CustomLimiterIndex = TEXT("CUSTOM_LIMITER_INDEX");
    this->Key_ElectronicThrottleModulation = TEXT("ELECTRONIC_THROTTLE_MODULATION");
    this->Key_IsLimiterReached = TEXT("IS_LIMITER_REACHED");
    this->Key_IsFuelOver = TEXT("IS_FUEL_OVER");
    this->PhysicsVehiclePawn = NULL;
    this->MotorbikeInputHandler = NULL;
    this->RiderHelp = NULL;
    this->TCS = NULL;
    this->FuelTank = NULL;
}


