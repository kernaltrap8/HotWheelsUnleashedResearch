#include "SpiderConfig.h"

USpiderConfig::USpiderConfig() {
    this->ShootTime = 1.00f;
    this->ShotReleaseTime = -1.00f;
    this->CooldownTime = 3.00f;
    this->MaxActivePuddles = 10;
    this->MissShotBoxExtentFactor = 0.50f;
    this->DebugRndShooting = false;
    this->BulletForwSpeed = 1000.00f;
    this->BulletRaiseAim = 100.00f;
    this->BulletLife = 10.00f;
    this->BulletGravity = 981.00f;
    this->BulletBoostAvoidsGluing = true;
    this->BulletTrackMargin = 100.00f;
    this->BulletPoolClass = NULL;
    this->ShootParticleTemplate = NULL;
    this->BulletGenericHitParticleTemplate = NULL;
    this->BulletCarHitParticleTemplate = NULL;
    this->BulletTerrainHitParticleTemplate = NULL;
    this->BulletGroundHitSound = NULL;
    this->bPlayBulletHitSound = true;
    this->PuddlePoolClass = NULL;
    this->PuddleLift = 0.00f;
    this->PuddlePopTime = 1.00f;
    this->PuddleLifetime = 0.00f;
    this->PuddleBreakTime = 2.00f;
    this->PuddleBoostAvoidsGluing = true;
    this->PuddleBreakAlphaFactor = 0.00f;
    this->PuddleDisappearTime = 1.00f;
    this->PuddleDisappearAlphaFactor = 0.00f;
    this->PuddleDisappearTranslateFactor = 1.00f;
    this->PuddleBreakParticleTemplate = NULL;
    this->PuddleDieParticleTemplate = NULL;
    this->bPlayPuddleHitSound = true;
    this->GluingTime = 3.00f;
    this->TargetingGraceTime = 9.00f;
    this->GluingGraceTime = 1.00f;
    this->VelocityScale = 1.00f;
    this->BoostBreaksGluing = true;
    this->BoostBreakTime = 1.00f;
    this->PopInTime = 0.10f;
    this->PopOutTime = 0.10f;
    this->PreventRespawn = true;
    this->RejectAirborneHeight = 200.00f;
    this->WebMeshMaterial = NULL;
    this->WebQuadMeshMaterial = NULL;
    this->WebGenerator = NULL;
    this->WebGeneratorLive = true;
    this->WebBreakParticleTemplate = NULL;
    this->WebBreakScale = 1.00f;
}


