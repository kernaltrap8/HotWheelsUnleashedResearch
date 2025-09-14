#include "IgnitionCosmeticBikeComponent.h"

UIgnitionCosmeticBikeComponent::UIgnitionCosmeticBikeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LeftGripIKSocketName = TEXT("L_HANDLE_POS");
    this->RightGripIKSocketName = TEXT("R_HANDLE_POS");
    this->LeftFootRestIKSocketName = TEXT("BONE_LEFT_FOOT_POS");
    this->RightFootRestIKSocketName = TEXT("BONE_RIGHT_FOOT_POS");
    this->HandlebarTag = TEXT("HANDLEBAR");
    this->LeftLeverSocketName = TEXT("LEVER_SYS_L");
    this->RightLeverSocketName = TEXT("LEVER_SYS_R");
    this->HandlebarSocket = TEXT("BONE_HANDLE");
    this->GroundElevation = 0.00f;
    this->Pitch = 0.00f;
}


