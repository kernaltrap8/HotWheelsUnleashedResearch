#include "CareerSceneAnimBase.h"

UCareerSceneAnimBase::UCareerSceneAnimBase() {
    this->ReadBarrier = 0;
    this->ExplicitWriteBarrier = 0;
    this->FullBarrier = false;
}


