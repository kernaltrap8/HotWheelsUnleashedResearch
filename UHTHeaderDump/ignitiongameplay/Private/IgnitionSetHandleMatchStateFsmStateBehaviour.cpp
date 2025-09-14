#include "IgnitionSetHandleMatchStateFsmStateBehaviour.h"

UIgnitionSetHandleMatchStateFsmStateBehaviour::UIgnitionSetHandleMatchStateFsmStateBehaviour() {
    this->ManageOnEnter = false;
    this->SetOnEnter = false;
    this->ForceUpdateOnEnableOnEnter = false;
    this->ManageOnExit = false;
    this->SetOnExit = true;
    this->ForceUpdateOnEnableOnExit = false;
}


