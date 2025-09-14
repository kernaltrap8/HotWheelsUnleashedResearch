#include "IgnitionBikeComponent.h"

UIgnitionBikeComponent::UIgnitionBikeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LeftGripIKSocketName = TEXT("L_HANDLE_POS");
    this->RightGripIKSocketName = TEXT("R_HANDLE_POS");
    this->LeftFootRestIKSocketName = TEXT("BONE_LEFT_FOOT_POS");
    this->RightFootRestIKSocketName = TEXT("BONE_RIGHT_FOOT_POS");
    this->HandlebarTag = TEXT("HANDLEBAR");
    this->FallLeanLimit = 60.00f;
    this->LeftLeverSocketName = TEXT("LEVER_SYS_L");
    this->RightLeverSocketName = TEXT("LEVER_SYS_R");
    this->HandlebarSocket = TEXT("BONE_HANDLE");
    this->FrontSuspensionSocket = TEXT("BONE_F_PHY_WHEEL");
    this->DamperRakeSocket = TEXT("BONE_DAMPER_RAKE");
    this->DamperSpringSocket = TEXT("BONE_DAMPER_SPRING");
    this->DamperSpringLowSocketName = TEXT("SOCKET_DAMPER_SPRING_LOW");
    this->DamperSpringSocketFront = TEXT("BONE_F_DAMPER_SPRING");
    this->DamperSpringLowSocketNameFront = TEXT("SOCKET_F_DAMPER_SPRING_LOW");
    this->ClutchType = EIgnitionBikeClutchType::Manual;
    this->ClutchTresholdSpeed = 15.00f;
    this->UseRiderPositionAsActorLocation = false;
}

void UIgnitionBikeComponent::OnBikeInputFallen(UBikeInputHandler* Sender) {
}


