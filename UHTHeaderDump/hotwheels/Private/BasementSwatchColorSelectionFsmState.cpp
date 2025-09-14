#include "BasementSwatchColorSelectionFsmState.h"

UBasementSwatchColorSelectionFsmState::UBasementSwatchColorSelectionFsmState() {
    this->NavigationButtons.AddDefaulted(2);
    this->NumRows = 20;
    this->SpecificMinSaturation = 0.30f;
    this->StepForH = 20.00f;
    this->NumberStepForH = 2;
    this->PageClass = NULL;
    this->Page = NULL;
}


