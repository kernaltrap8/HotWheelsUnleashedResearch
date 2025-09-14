#include "Episode.h"

UEpisode::UEpisode() {
    this->Multiplicity = 1;
    this->MinParallelExperienceCount = 1;
    this->MaxParallelExperienceCount = 1;
    this->MaxLearningCompetitors = 16;
    this->MinDuration = 1000.00f;
    this->MaxDuration = 1010.00f;
    this->Stats = NULL;
    this->BatchData = NULL;
    this->EpisodeConfigData = NULL;
    this->TablesWrapper = NULL;
}


