#include "RaceExperimentStats.h"

URaceExperimentStats::URaceExperimentStats() {
    this->BestLap = -1.00f;
    this->AverageSpeed_KMH = 0.00f;
    this->RanDist_M = 0.00f;
    this->bRecordEvaluationEpisode = false;
    this->CurrentEvaluationEpisodeIndex = 0;
}


