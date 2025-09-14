#include "JumpStartingGridElement.h"

UJumpStartingGridElement::UJumpStartingGridElement() {
    this->MaxDistanceToSearch = 10000.00f;
    this->MaxDistanceBetweenJumps = 2000.00f;
    this->MinClusterSize = 3;
    this->RespawnOffset = -1000.00f;
}


