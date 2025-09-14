#include "IgnitionRumbleFsmStateBehavior.h"

UIgnitionRumbleFsmStateBehavior::UIgnitionRumbleFsmStateBehavior() {
    this->OnEnterRumbleCommand = ERumbleBehaviorCommandType::ENone;
    this->OnExitRumbleCommand = ERumbleBehaviorCommandType::ENone;
    this->PlayerControllerIndex = 0;
}


