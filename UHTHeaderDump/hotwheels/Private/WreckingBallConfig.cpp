#include "WreckingBallConfig.h"

UWreckingBallConfig::UWreckingBallConfig() {
    this->Period = 3.00f;
    this->AmpDeg = 30.00f;
    this->MovableTag = TEXT("Movable");
    this->BallCenterTag = TEXT("Ballcenter");
    this->CollisionMeshTag = TEXT("Collision");
    this->HitParticleTemplate = NULL;
    this->ImpactOffset = 100.00f;
    this->VFXDelayBetweenImpact = 0.50f;
    this->TimeEffect = 2.00f;
    this->DisableCollisionOnRespawn = true;
}


