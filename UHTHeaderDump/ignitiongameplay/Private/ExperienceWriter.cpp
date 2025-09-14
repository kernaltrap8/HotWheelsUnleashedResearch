#include "ExperienceWriter.h"

UExperienceWriter::UExperienceWriter() {
    this->TargetPawn = NULL;
    this->TargetVehicle = NULL;
    this->SplineTracker = NULL;
    this->AISplineTracker = NULL;
    this->Optimizer = NULL;
    this->RaceNeuralAI = NULL;
    this->SkipGradsThreshold = 0.00f;
    this->Tutor = NULL;
    this->SteerAction = NULL;
    this->ThrottleBrakeAction = NULL;
    this->ExperimentStats = NULL;
}

void UExperienceWriter::OnEndLap(AIgnitionVehiclePawn* Vehicle, int32 Lap, bool Completed) {
}


