#include "IgnitionCarComponent.h"

UIgnitionCarComponent::UIgnitionCarComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LeftSteerHandIKSocketName = TEXT("Driver_Hand_L_Socket");
    this->RightSteerHandIKSocketName = TEXT("Driver_Hand_R_Socket");
    this->ClutchPedalIKSocketName = TEXT("Clutch_Pedal_Socket");
    this->BrakePedalIKSocketName = TEXT("Brake_Pedal_Socket");
    this->ThrottlePedalIKSocketName = TEXT("Gas_Pedal_Socket");
    this->HandbrakeIKSocketName = TEXT("Handbrake_Socket");
    this->GearIKSocketName = TEXT("Gearstick_Socket");
}


