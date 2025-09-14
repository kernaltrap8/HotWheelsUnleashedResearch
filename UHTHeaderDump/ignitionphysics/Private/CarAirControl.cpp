#include "CarAirControl.h"

UCarAirControl::UCarAirControl(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ElementName = TEXT("CarAirControl");
    this->DampX = 0.00f;
    this->DampY = 0.00f;
    this->DampZ = 0.00f;
    this->BlendTime = 0.00f;
    this->VerticalSpeedInfluenceX = 0.00f;
    this->VerticalSpeedInfluenceY = 0.00f;
    this->VerticalSpeedInfluenceZ = 0.00f;
    this->ControlledAngularVelocityReactivity = 1.00f;
    this->UseAngularSpeedRange = false;
    this->HelpFactorX = 0.00f;
    this->HelpFactorY = 0.00f;
    this->HelpFactorZ = 0.00f;
    this->ElapsedTime = 0.00f;
}


