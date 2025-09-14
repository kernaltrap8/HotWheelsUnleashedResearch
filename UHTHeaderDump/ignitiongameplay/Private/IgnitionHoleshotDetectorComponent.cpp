#include "IgnitionHoleshotDetectorComponent.h"

UIgnitionHoleshotDetectorComponent::UIgnitionHoleshotDetectorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->HoleshotTag = TEXT("Holeshot");
    this->HoleshotDetected = false;
}

void UIgnitionHoleshotDetectorComponent::CreateHoleshotInfo() {
}


