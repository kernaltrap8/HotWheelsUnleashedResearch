#include "AcmeRocketLauncherConfig.h"

UAcmeRocketLauncherConfig::UAcmeRocketLauncherConfig() {
    this->SXSplineTag = TEXT("SXSpline");
    this->DXSplineTag = TEXT("DXSpline");
    this->IdleTime = 1.00f;
    this->bForceTwoRocketMode = false;
    this->RocketPoolClass = NULL;
    this->SpawnTime = 1.00f;
    this->BeforeShootTime = 1.00f;
    this->FlyDuration = 1.00f;
    this->VehicleImpactDuration = 1.00f;
    this->ExplosionAreaShapeRadius = 50.00f;
    this->ExplosionAreaDuration = 1.00f;
    this->DestructionDelay = 1.00f;
    this->ExplosionSplineDistThresholdCm = 100.00f;
    this->TargetViewOuterRadiusParameter = TEXT("OuterRadius");
    this->TargetViewInnerRadiusParameter = TEXT("InnerRadius");
    this->TargetViewOffsetAdjust = 0.00f;
    this->InnerAreaRadius = 10.00f;
    this->OuterAreaRadius = 20.00f;
    this->PowerUpDuration = 1.00f;
    this->bShowDebugExplosion = false;
    this->DisableCollisionOnRespawn = true;
    this->SpawnAudioEvent = NULL;
    this->FlyAudioEvent = NULL;
    this->ExplosionAudioEvent = NULL;
}


