#include "IgnitionMotionDeviceComponent.h"

UIgnitionMotionDeviceComponent::UIgnitionMotionDeviceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InitialSetupDataAsset = NULL;
    this->bUseMultiOptionsElementsDataAssets = false;
    this->MultiOptionsNumberValues = 3;
}


