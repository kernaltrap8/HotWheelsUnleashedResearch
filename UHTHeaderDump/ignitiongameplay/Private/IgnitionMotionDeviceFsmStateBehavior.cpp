#include "IgnitionMotionDeviceFsmStateBehavior.h"

UIgnitionMotionDeviceFsmStateBehavior::UIgnitionMotionDeviceFsmStateBehavior() {
    this->OnEnterMotionDeviceCommand = EMotionDeviceBehaviorCommandType::ENone;
    this->OnExitMotionDeviceCommand = EMotionDeviceBehaviorCommandType::ENone;
    this->InitialSetupDataAsset = NULL;
    this->bGetPlayerControllerFromState = false;
    this->PlayerControllerIndex = 0;
}


