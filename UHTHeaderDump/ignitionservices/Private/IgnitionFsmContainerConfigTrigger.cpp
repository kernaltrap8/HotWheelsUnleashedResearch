#include "IgnitionFsmContainerConfigTrigger.h"

FIgnitionFsmContainerConfigTrigger::FIgnitionFsmContainerConfigTrigger() {
    this->Type = EFsmContainerTriggerType::Transition;
    this->Priority = 0;
}

