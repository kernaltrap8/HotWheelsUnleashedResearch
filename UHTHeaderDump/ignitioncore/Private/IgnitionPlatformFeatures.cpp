#include "IgnitionPlatformFeatures.h"

UIgnitionPlatformFeatures::UIgnitionPlatformFeatures() {
    this->bSupportsHDR = true;
    this->bSupportsVideoOptions = true;
}

bool UIgnitionPlatformFeatures::SupportsVideoOptions() const {
    return false;
}

bool UIgnitionPlatformFeatures::SupportsHDR() const {
    return false;
}

TArray<FIntPoint> UIgnitionPlatformFeatures::GetSupportedResolutions() const {
    return TArray<FIntPoint>();
}

FName UIgnitionPlatformFeatures::GetName() const {
    return NAME_None;
}

UIgnitionPlatformFeatures* UIgnitionPlatformFeatures::Get() {
    return NULL;
}


