#include "SemiActiveSuspensionData.h"

FSemiActiveSuspensionData::FSemiActiveSuspensionData() {
    this->bEnableSkyhookControl = false;
    this->SkyhookControlDamper = 0.00f;
    this->bEnableThrottleControl = false;
    this->bEnableBrakeControl = false;
    this->bEnableLeanControl = false;
}

