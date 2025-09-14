#include "IgnitionDriverNameManagerComponent.h"

UIgnitionDriverNameManagerComponent::UIgnitionDriverNameManagerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DriverNameInfoClass = NULL;
    this->NumberOfNamesVisible = 2;
    this->MetersFromCamera = 1.00f;
    this->ShouldPlayerBeVisible = false;
    this->Enabled = false;
}

bool UIgnitionDriverNameManagerComponent::IsDriverNamesOptionEnabled_Implementation() {
    return false;
}

void UIgnitionDriverNameManagerComponent::InitializeDriverNameInfos() {
}

void UIgnitionDriverNameManagerComponent::EnableDriverNames(bool InEnable) {
}


