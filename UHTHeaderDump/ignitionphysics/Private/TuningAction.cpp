#include "TuningAction.h"

FTuningAction::FTuningAction() {
    this->ActionType = EActionTypeEnum::AE_Modulate;
    this->ValueStep = 0.00f;
    this->RequireApplySettings = false;
}

