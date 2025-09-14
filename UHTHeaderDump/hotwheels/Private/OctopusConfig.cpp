#include "OctopusConfig.h"

UOctopusConfig::UOctopusConfig() {
    this->IdleTimer = 3.00f;
    this->WarnTimer = 1.00f;
    this->ForcePattern = -1;
    this->DebugPattern = false;
    this->FallbackSwingDuration = 5.00f;
    this->TentacleCount = 4;
    this->ZoneCount = 2;
}


