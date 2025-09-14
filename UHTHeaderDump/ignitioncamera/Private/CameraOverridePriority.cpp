#include "CameraOverridePriority.h"

FCameraOverridePriority::FCameraOverridePriority() {
    this->Priority = 0;
    this->EActorType = EViewTargetType::ENone;
    this->IsOverrideValid = false;
}

