#include "IgnitionBikeStandSetup.h"

UIgnitionBikeStandSetup::UIgnitionBikeStandSetup() {
    this->Tags.AddDefaulted(1);
    this->BikeStandType = EBikeStandType::NONE;
    this->RACING_SOCKET = TEXT("BONE_B_VIS_WHEEL");
    this->Steer = 0.00f;
    this->StandMesh = NULL;
    this->RACING_LB_SOCKET = TEXT("SOCKET_L_BIKESTAND");
    this->RACING_RB_SOCKET = TEXT("SOCKET_R_BIKESTAND");
}


