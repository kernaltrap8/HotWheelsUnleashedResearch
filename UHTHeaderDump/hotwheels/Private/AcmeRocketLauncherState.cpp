#include "AcmeRocketLauncherState.h"

FAcmeRocketLauncherState::FAcmeRocketLauncherState() {
    this->Status = EAcmeRocketLauncherStatus::Idle;
    this->StatusStartTime = 0.00f;
}

