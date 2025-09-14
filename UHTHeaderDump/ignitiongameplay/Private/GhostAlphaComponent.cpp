#include "GhostAlphaComponent.h"

UGhostAlphaComponent::UGhostAlphaComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ParameterName = TEXT("Ghost_Alpha");
    this->SplitScreenParameterName = TEXT("SplitScreen_Ghost_Alpha");
    this->AlphaDisabled = false;
    this->TickWhenHidden = false;
    this->bGhostAlphaAffectWheelSpeed = false;
    this->MaxAlphaClamp = 1.00f;
    this->MinAlphaClamp = 0.50f;
    this->MinWheelModulation = 0.50f;
}

void UGhostAlphaComponent::SetVehicle(AIgnitionVehiclePawn* InVehicle) {
}

void UGhostAlphaComponent::Initialize() {
}


