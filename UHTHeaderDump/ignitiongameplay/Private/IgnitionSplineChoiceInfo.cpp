#include "IgnitionSplineChoiceInfo.h"

UIgnitionSplineChoiceInfo::UIgnitionSplineChoiceInfo() {
    this->CurrentSpline = NULL;
    this->NextSpline = NULL;
    this->ForkIndex = -1;
    this->DecisionTaken = false;
}

void UIgnitionSplineChoiceInfo::Reset() {
}


