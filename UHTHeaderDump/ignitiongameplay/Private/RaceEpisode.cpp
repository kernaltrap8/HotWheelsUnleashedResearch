#include "RaceEpisode.h"

URaceEpisode::URaceEpisode() {
    this->RandExtensionPercentage = 100.00f;
    this->Collider = NULL;
    this->ObstacleProvider = NULL;
    this->EpisodeRanking = NULL;
    this->CatchupCheckpointManager = NULL;
    this->ClassRoom = NULL;
    this->Slipstream = NULL;
    this->InitialVelocity_KMH = 0.00f;
    this->MaxInitialVelocity_KMH = 0.00f;
    this->bRespawnOnFall = true;
    this->bRespawnOnCollision = false;
    this->MixedCategories = true;
    this->OutOfTrackTolerance_M = -1.00f;
    this->BackInTimeSecondsOnRespawn = -1.00f;
    this->GameMode = NULL;
    this->GameState = NULL;
    this->RaceSession = NULL;
    this->Experiment = NULL;
}


