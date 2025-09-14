#include "CrossplatformFunctionLibrary.h"

UCrossplatformFunctionLibrary::UCrossplatformFunctionLibrary() {
}

bool UCrossplatformFunctionLibrary::IsSamePlatform(const FName& OtherPlatformType) {
    return false;
}

bool UCrossplatformFunctionLibrary::IsCrossplayStatus(ECrossplayStatus InStatus) {
    return false;
}

TSoftObjectPtr<UTexture2D> UCrossplatformFunctionLibrary::GetIconForPlatform(const UObject* WorldContextObject, const FName& PlatformName) {
    return NULL;
}

ECrossplayStatus UCrossplatformFunctionLibrary::GetCrossplayStatus() {
    return ECrossplayStatus::Full;
}

bool UCrossplatformFunctionLibrary::CanPlayWithPlatform(const FName& OtherPlatformType) {
    return false;
}

bool UCrossplatformFunctionLibrary::AreCrossplayGameFeaturesAvailableOnPlatform() {
    return false;
}


