#include "HUDConstants.h"

UHUDConstants::UHUDConstants() {
}

int32 UHUDConstants::GetSwitcherIndex(int32 BoostCapacity, bool bHasSlots) const {
    return 0;
}

float UHUDConstants::GetRightPaddingPixels(int32 BoostCapacity, bool bHasSlots) const {
    return 0.0f;
}

UHUDConstants* UHUDConstants::Get(const UObject* WorldContextObject) {
    return NULL;
}


