#include "AIJumpItemManagerActor.h"

AAIJumpItemManagerActor::AAIJumpItemManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->JumpRampStep = 100.00f;
    this->JumpRampMinHeight = 5.00f;
    this->JumpRampDrawerActive = false;
    this->MaxWhoopsDistance = 700.00f;
    this->MaxCurveDistance = 1500.00f;
}


