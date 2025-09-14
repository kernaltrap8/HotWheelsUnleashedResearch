#include "PowerUpActivator.h"

UPowerUpActivator::UPowerUpActivator() {
    this->EffectDuration = -1.00f;
    this->GracePeriod = -1.00f;
    this->bResetTimerOnEachActivation = false;
    this->bStartTimerOnDeactivation = false;
    this->bAllowReset = true;
    this->bResetTimerOnNewActivation = false;
}


