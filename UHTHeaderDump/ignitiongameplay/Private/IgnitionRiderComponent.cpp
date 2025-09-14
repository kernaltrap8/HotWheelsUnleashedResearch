#include "IgnitionRiderComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionRiderComponent::UIgnitionRiderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ApexBikeLeanCurve = NULL;
    this->ApexSideDistanceCurve = NULL;
    this->Bike = NULL;
    this->EnableHitNotificationIfFramed = false;
    this->ResetAnimationOnGetIn = false;
    this->AirborneSocketName = TEXT("AIRBORNE_SOCKET");
    this->RagdollVelocityFramesDistance = 2;
    this->RagdollVelocityRandomRotationSignLeanLimit = 0.50f;
    this->RagdollVelocityMultiplier = 1.00f;
    this->MinDamperCompression = 0.00f;
}

void UIgnitionRiderComponent::OnBikeFallen(UIgnitionBikeComponent* Sender, FName FallType) {
}

void UIgnitionRiderComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionRiderComponent, Bike);
}


