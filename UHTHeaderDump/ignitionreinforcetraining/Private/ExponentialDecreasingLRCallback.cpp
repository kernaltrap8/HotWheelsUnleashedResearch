#include "ExponentialDecreasingLRCallback.h"

UExponentialDecreasingLRCallback::UExponentialDecreasingLRCallback() {
    this->StartDecreaseHours = 0.00f;
    this->TargetHours = 22000.00f;
    this->TargetLR = 0.00f;
    this->MinLR = 0.00f;
    this->Optimizer = NULL;
    this->ExperimentStats = NULL;
}


