#include "CareerProgressUnlockableData.h"

UCareerProgressUnlockableData::UCareerProgressUnlockableData() {
    this->UnlockableCondition = ECareerProgressUnlockableCondition::None;
    this->CounterToUnlock = 0;
    this->bAllAvailableToUnlock = false;
}


