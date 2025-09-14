#include "IgnitionPitlaneLogicComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionPitlaneLogicComponent::UIgnitionPitlaneLogicComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RaceBehaviorTree = NULL;
    this->IdleBehaviorTree = NULL;
    this->PitlaneBehaviorTree = NULL;
    this->AutodriveStartMarkerName = TEXT("AutodriveStart");
    this->AutodriveEndMarkerName = TEXT("AutodriveEnd");
    this->AutodriveStartSplineDistance = 0.00f;
    this->AutodriveEndSplineDistance = 0.00f;
    this->OwnerVehicle = NULL;
    this->PitLaneSplineName = TEXT("PitLaneSpline");
    this->PitLaneSplineActor = NULL;
    this->TrackSpline = NULL;
    this->AISpline = NULL;
    this->BackupSpline = NULL;
    this->RunningStart = NULL;
    this->RespawnDistanceFromAutodriveStart = 400.00f;
    this->IsExitingFromPitlane = false;
    this->IsEnteringPitlane = false;
    this->SpeedToForceWhileEnteringPitlane = -1.00f;
}

void UIgnitionPitlaneLogicComponent::StartPitlaneAutodrive_Implementation() {
}
bool UIgnitionPitlaneLogicComponent::StartPitlaneAutodrive_Validate() {
    return true;
}

void UIgnitionPitlaneLogicComponent::SetRaceBehaviorTree(UBehaviorTree* Behavior) {
}

void UIgnitionPitlaneLogicComponent::SetPitlaneBehaviorTree(UBehaviorTree* Behavior) {
}

void UIgnitionPitlaneLogicComponent::SetIdleBehaviorTree(UBehaviorTree* Behavior) {
}

void UIgnitionPitlaneLogicComponent::ResetPitConditions() {
}

void UIgnitionPitlaneLogicComponent::OnOwnerRespawn(AIgnitionVehiclePawn* Sender) {
}

void UIgnitionPitlaneLogicComponent::EndPitlaneAutodrive_Implementation() {
}
bool UIgnitionPitlaneLogicComponent::EndPitlaneAutodrive_Validate() {
    return true;
}

void UIgnitionPitlaneLogicComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionPitlaneLogicComponent, OwnerVehicle);
}


