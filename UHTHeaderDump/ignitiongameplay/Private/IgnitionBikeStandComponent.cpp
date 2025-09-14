#include "IgnitionBikeStandComponent.h"

UIgnitionBikeStandComponent::UIgnitionBikeStandComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bActive = false;
    this->BikeStandType = EBikeStandType::MOTARD_BIKE_STAND;
    this->ROOT_SOCKET = TEXT("VEHICLE_BASE");
    this->RACING_SOCKET = TEXT("BONE_B_VIS_WHEEL");
    this->Steer = 0.00f;
    this->StandMesh = NULL;
    this->RACING_ROOT_SOCKET = TEXT("BONE_BIKESTAND");
    this->RACING_LB_SOCKET = TEXT("SOCKET_L_BIKESTAND");
    this->RACING_RB_SOCKET = TEXT("SOCKET_R_BIKESTAND");
}

void UIgnitionBikeStandComponent::RemoveBikeStand() {
}

void UIgnitionBikeStandComponent::InsertBikeStand() {
}


