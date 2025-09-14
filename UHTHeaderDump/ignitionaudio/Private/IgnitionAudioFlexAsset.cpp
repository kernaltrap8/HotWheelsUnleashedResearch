#include "IgnitionAudioFlexAsset.h"

UIgnitionAudioFlexAsset::UIgnitionAudioFlexAsset() {
    this->DeactivationDistance = -1.00f;
    this->FallbackPlatform = EIgnitionPlatformHardware::Unknown;
    this->EnabledLodding = false;
    this->bAutoComputeVelocity = false;
    this->bComputeVelocityExternally = false;
}

void UIgnitionAudioFlexAsset::PopulateItems() {
}


