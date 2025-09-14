#include "VehicleEffectsComponent.h"

UVehicleEffectsComponent::UVehicleEffectsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BoostFilterAttackTimeConst = 0.00f;
    this->BoostFilterReleaseTimeConst = 0.10f;
    this->BoostThresh = 0.05f;
    this->BoostFailTime = 0.10f;
    this->PowerUpFilterAttackTimeConst = 0.00f;
    this->PowerUpFilterReleaseTimeConst = 0.10f;
    this->PowerUpThresh = 0.10f;
    this->FakeBackfireProbability = 0.10f;
    this->FakeThrottleFilterTimeConst = 0.10f;
    this->SpeedFilterTimeConst = 5.00f;
    this->DecSpeedFilterTimeConst = 2.50f;
    this->SpeedFilterThreshold = 250.00f;
    this->ThrottlePauseDuration = 1.00f;
    this->RpmBlendDuration = 1.00f;
    this->RealRpmFilterTimeConst = 0.60f;
    this->SwitchRPMSpeedThreshold = 10.00f;
    this->PhysicsVehicle = NULL;
    this->BoostElement = NULL;
    this->PowerUpElement = NULL;
}


