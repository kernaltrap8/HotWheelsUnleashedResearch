#include "CameraModifierSlot.h"

FCameraModifierSlot::FCameraModifierSlot() {
    this->InputType = CameraModifierInputType::None;
    this->InputQueryObject = NULL;
    this->InputMin = 0.00f;
    this->InputMax = 0.00f;
    this->IsCriticalBehavior = false;
    this->CriticalBehaviorInterpSpeed = 0.00f;
    this->Enabled = false;
    this->bCanUseSplitScreenOverrides = false;
    this->SlotRotationType = ESlotRotationType::WorldRotation;
    this->DistOffset = 0.00f;
    this->FOVOffset = 0.00f;
    this->FirstOrderFilter = false;
    this->ErrorHalvingTime = 0.00f;
    this->ErrorHalvingTimeExit = 0.00f;
    this->SecondOrderFilter = false;
    this->FilterSpeed = 0.00f;
    this->FilterDamping = 0.00f;
    this->RotationInterpSpeed = 0.00f;
    this->ModulationCurve = NULL;
    this->UseSplineSpecularBehavior = false;
    this->FreezeValuesDuringPause = false;
    this->SplineSpecularFilterSpeed = 0.00f;
    this->AllowHorizontalFlip = false;
    this->PrintDebugValue = false;
}

