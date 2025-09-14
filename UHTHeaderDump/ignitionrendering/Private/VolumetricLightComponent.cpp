#include "VolumetricLightComponent.h"

UVolumetricLightComponent::UVolumetricLightComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->AngleScaleFactor = 500.00f;
    this->ParticleFrontFadeCutOff = 150.00f;
    this->CarLightMaskParameterName = TEXT("CarLightMaskTexture");
    this->ParticleFrontFadeParameterName = TEXT("ParticleFrontFadeParameter");
    this->PawnForwardVectorParameterName = TEXT("PawnForwardVectorParameter");
    this->FrontLightName = TEXT("FrontLight");
    this->BrakeLightLeftName = TEXT("BrakeLight_L");
    this->BrakeLightRightName = TEXT("BrakeLight_R");
    this->BrakeLightIntensityScaleWhileBraking = 2.00f;
    this->BrakeLightIntensityScaleWhileNotBraking = 0.25f;
    this->FrontLightDayAttenuation = 0.20f;
    this->CarLightMask = NULL;
    this->VolumetricLightSocketName = TEXT("Volumetric_Central_Socket");
    this->VolumetricMatInstanceDynamic = NULL;
    this->VehicleData = NULL;
    this->BrakeEngagedTreshold = 0.05f;
    this->BrakeLightsIntensity = 0.00f;
}

void UVolumetricLightComponent::SetRearLightBroken(bool Broken) {
}

void UVolumetricLightComponent::SetFrontLightBroken(bool Broken) {
}

void UVolumetricLightComponent::SetCarLightState(EVolumetricLightState NewVolumetricLightState) {
}

bool UVolumetricLightComponent::AreCarLightsOn() const {
    return false;
}


