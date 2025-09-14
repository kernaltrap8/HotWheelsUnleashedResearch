#include "RacelineOptiParams.h"

FRacelineOptiParams::FRacelineOptiParams() {
    this->MaxStepDistance = 0.00f;
    this->Iterations = 0;
    this->DeltaOffset = 0.00f;
    this->BankingCorrection = 0.00f;
    this->FixIntMargin = 0.00f;
    this->FixExtMargin = 0.00f;
    this->DynMarginRefRadius = 0.00f;
    this->DynIntMargin = 0.00f;
    this->DynExtMargin = 0.00f;
    this->AssumeZeroCurv = false;
}

