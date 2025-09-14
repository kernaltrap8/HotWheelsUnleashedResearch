#include "ParticleEffect.h"

UParticleEffect::UParticleEffect() {
    this->WorstQualityLevel = 5;
    this->MaxElapsedTimeBeforeKillParticles = 2.00f;
    this->bShouldKillParticlesOnPlayingInReverse = true;
    this->Template = NULL;
    this->SpawnerComponent = NULL;
}


