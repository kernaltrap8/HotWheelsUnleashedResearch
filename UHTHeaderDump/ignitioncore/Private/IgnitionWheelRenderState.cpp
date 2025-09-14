#include "IgnitionWheelRenderState.h"

FIgnitionWheelRenderState::FIgnitionWheelRenderState() {
    this->WheelIndex = 0;
    this->bIsFrontTyre = false;
    this->ShapeRadius = 0.00f;
    this->TrackSize = 0.00f;
    this->RotationSpeed = 0.00f;
    this->AngularSpeed = 0.00f;
    this->LongSlip = 0.00f;
    this->CombinedSlip = 0.00f;
    this->TireLoad = 0.00f;
    this->WetPercentage = 0.00f;
    this->bIsInContact = false;
    this->ContactPhysicalMaterial = NULL;
}

