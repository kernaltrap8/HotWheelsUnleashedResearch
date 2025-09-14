#include "CareerProgressDLCUnlockableData.h"

UCareerProgressDLCUnlockableData::UCareerProgressDLCUnlockableData() {
    this->UnlockableCondition = ECareerProgressUnlockableCondition::None;
    this->CounterToUnlock = 0;
    this->bAllAvailableToUnlock = false;
}


