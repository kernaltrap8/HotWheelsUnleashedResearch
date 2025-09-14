#include "TestVehicleElement.h"

UTestVehicleElement::UTestVehicleElement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("TestVehicleElement");
    this->Throttle = 0.00f;
    this->Brake = 0.00f;
    this->Steer = 0.00f;
    this->CameraMode = ECameraAction::SwitchTo;
    this->CameraIndex = 0;
    this->LookMode = ECameraLook::Forward;
    this->DirtTest = EDirt::Off;
    this->RainTest = false;
    this->BrakeIncandescence = false;
    this->ShowCollisionShape = false;
    this->LightsMode = ELights::Day;
}


