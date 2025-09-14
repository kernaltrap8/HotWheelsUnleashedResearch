#include "Wiper.h"

FWiper::FWiper() {
    this->Angle = 0.00f;
    this->ActualAngleBackup = 0.00f;
    this->ActualDirection = 0.00f;
    this->ChangedDirection = false;
}

