#include "IgnitionNoiseCameraBehavior.h"

UIgnitionNoiseCameraBehavior::UIgnitionNoiseCameraBehavior(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NoiseCurve = NULL;
    this->Frequency = 10.00f;
    this->ValueSmoothTimeMultiplier = 0.00f;
    this->MinSpeed = 100.00f;
    this->MaxSpeed = 200.00f;
    this->ModulationCurve = NULL;
    this->FOVOffset = 0.00f;
    this->GlobalMultiplier = 1.00f;
    this->ConstantNoiseFactor = -1.00f;
}


