#include "IgnitionSERJumpBehaviourData.h"

UIgnitionSERJumpBehaviourData::UIgnitionSERJumpBehaviourData() {
    this->SERJumpManagerID = TEXT("JUMP_MANAGER");
    this->TerrainCollisionChannel = ECC_WorldStatic;
    this->SampleDeltaTime = 0.10f;
    this->LandedHeightThreshold = 5.00f;
    this->LandSplineDistanceThreshold = 500.00f;
    this->bSetTargetSideDistanceOnJump = true;
    this->TargetSideDistanceBorderLimitOnJump = 0.00f;
    this->bUseOffsetTargetOnJump = true;
    this->bUseOffsetTargetOnWhoops = false;
    this->MinSlowDownSpeed = 270.00f;
    this->bClampToJumpMaxSpeed = true;
    this->bDbgDrawPrecomputedJumpTrajectories = false;
    this->DbgDrawPrecomputedJumpTrajectoryDistanceLimit = -1.00f;
    this->bDbgDrawPrecomputedJumpTrajectoryStartFromJumpActor = false;
    this->bDbgDrawPrecomputedJumpTrajectoryStartFromTerrainHeight = false;
    this->DbgDrawPrecomputedJumpTrajectoryTimeStep = 0.10f;
    this->DbgDrawPrecomputedJumpTrajectoryLandingHeightThreshold = 10.00f;
    this->DbgDrawPrecomputedJumpTrajectoryDragScale = 1.00f;
    this->DbgDrawPrecomputedJumpTrajectoryThickness = 10.00f;
    this->bDbgDrawPrecomputedJumpTrajectoryReadSpeedAtSample = false;
    this->DbgDrawPrecomputedJumpTrajectorySpeedDistanceStep = 200.00f;
}


