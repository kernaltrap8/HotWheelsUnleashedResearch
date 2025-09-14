#include "TuningComponentActionData.h"

FTuningComponentActionData::FTuningComponentActionData() {
    this->ActionType = ETuningComponentActionType::Modulate;
    this->ValueStep = 0.00f;
    this->RequireApplySettings = false;
}

