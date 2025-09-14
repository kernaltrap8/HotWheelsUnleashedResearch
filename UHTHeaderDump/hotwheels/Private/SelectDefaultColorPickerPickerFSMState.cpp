#include "SelectDefaultColorPickerPickerFSMState.h"

USelectDefaultColorPickerPickerFSMState::USelectDefaultColorPickerPickerFSMState() {
    this->BasePickerTransition = TEXT("BasePicker");
    this->AdvancedPickerTransition = TEXT("AdvancedPicker");
    this->NumRows = 20;
    this->SpecificMinSaturation = 0.30f;
    this->StepForH = 20.00f;
    this->NumberStepForH = 2;
}


