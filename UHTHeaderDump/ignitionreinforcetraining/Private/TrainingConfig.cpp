#include "TrainingConfig.h"

FTrainingConfig::FTrainingConfig() {
    this->Optimizer = NULL;
    this->MinOptimizationPeriod = 0.00f;
    this->MaxOptimizationPeriod = 0.00f;
    this->Beta = 0.00f;
    this->ReturnNormalizationWindowSize = 0;
    this->FixedReturnNormalization = 0.00f;
    this->PhysHourToComputeObsNormalization = 0.00f;
    this->bForceObservationDataNormalization = false;
    this->bForceObservationDataStandardization = false;
    this->Courage = 0.00f;
    this->ClassRoom = NULL;
    this->PeriodicSnapshotTimePeriod = 0.00f;
    this->MaxSnapshotCount = 0;
    this->PhysTimeStartTelemetry = 0.00f;
    this->PhysTimeTelemetryPeriod = 0.00f;
    this->Lambda = 0.00f;
    this->bUseGAE = false;
}

