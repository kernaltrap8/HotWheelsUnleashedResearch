#include "RaceReinfocementSession.h"

URaceReinfocementSession::URaceReinfocementSession() {
    this->TrainingDataExtractorClass = NULL;
    this->bAutoGeneratorVehicleRanges = false;
    this->bSaveRangesJson = false;
    this->VehicleManager = NULL;
    this->TemplateObstacleProvider = NULL;
}

void URaceReinfocementSession::OnEvaluationBestLap(URaceExperimentStats* RaceExperimentStats) {
}


