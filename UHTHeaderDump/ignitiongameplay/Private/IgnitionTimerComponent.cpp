#include "IgnitionTimerComponent.h"
#include "Net/UnrealNetwork.h"

UIgnitionTimerComponent::UIgnitionTimerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TimersDataTable = NULL;
}

bool UIgnitionTimerComponent::UpdateTimer(FName TimerId, int32 Duration, bool bNewDurationIsAdditive) {
    return false;
}

void UIgnitionTimerComponent::OnRepTimers() {
}

void UIgnitionTimerComponent::NotifyChanged_Implementation() {
}

bool UIgnitionTimerComponent::IsTimerRunning(FName TimerId) {
    return false;
}

int32 UIgnitionTimerComponent::GetTimerDuration(FName TimerId) {
    return 0;
}

UIgnitionTimerComponent* UIgnitionTimerComponent::GetIgnitionTimerComponent(const UObject* WorldContextObject) {
    return NULL;
}

void UIgnitionTimerComponent::DestroyTimer(FName TimerId) {
}

void UIgnitionTimerComponent::CreateTimer(FName TimerId, int32 Duration, bool bOverrideDataTable) {
}

void UIgnitionTimerComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UIgnitionTimerComponent, Timers);
}


