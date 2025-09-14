#include "IgnitionSERSplineSwitch.h"

UIgnitionSERSplineSwitch::UIgnitionSERSplineSwitch() {
    this->SERJumpManagerID = TEXT("JUMP_MANAGER");
    this->JumpManager = NULL;
    this->SplineSwitchManager = NULL;
    this->Params = NULL;
}


