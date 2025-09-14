#include "IgnitionSplineFork.h"

FIgnitionSplineFork::FIgnitionSplineFork() {
    this->NextSpline = NULL;
    this->ForkDistance = 0.00f;
    this->NextSplineForkDistance = 0.00f;
    this->IsEnd = false;
}

