#include "OctopusAnimInstance.h"

UOctopusAnimInstance::UOctopusAnimInstance() {
    this->RefSwingAnim = NULL;
    this->Status = EOctopusStatus::Idle;
    this->StatusTimer = 0.00f;
    this->TentacleTimer1 = 0.00f;
    this->TentacleTimer2 = 0.00f;
    this->TentacleTimer3 = 0.00f;
    this->TentacleTimer4 = 0.00f;
    this->ModTentacleTimer1 = 0.00f;
    this->ModTentacleTimer2 = 0.00f;
    this->ModTentacleTimer3 = 0.00f;
    this->ModTentacleTimer4 = 0.00f;
    this->TentacleZone1 = false;
    this->TentacleZone2 = false;
    this->TentacleZone3 = false;
    this->TentacleZone4 = false;
}


