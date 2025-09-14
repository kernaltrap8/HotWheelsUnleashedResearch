#include "AIJumpItem.h"

AAIJumpItem::AAIJumpItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SplineTags.AddDefaulted(1);
    this->TerrainCollisionChannel = ECC_GameTraceChannel7;
    this->CanScrub = false;
    this->IsWhoops = false;
    this->bIsSlowWhoops = false;
    this->ApproachDistanceThreshold = -1.00f;
    this->SlopeDistanceThreshold = -1.00f;
    this->MaxSpeed = -1.00f;
    this->DefaultHillDistance = 200.00f;
    this->JumpTangentBackwardPointDistance = 50.00f;
    this->CurvatureRadiusThreshold = 2000.00f;
    this->MaxScrubProbabilityArea = 0.25f;
}


