#include "FirstBootFlowSelectorFsmState.h"

UFirstBootFlowSelectorFsmState::UFirstBootFlowSelectorFsmState() {
    this->DebugDialog = NULL;
    this->FirstBootTransition = TEXT("GoToFirstBoot");
    this->FirstGiftTransition = TEXT("FirstGift");
    this->ProceedTransition = TEXT("Proceed");
}

void UFirstBootFlowSelectorFsmState::OnDialogResponse(EIgnitionDialogResponse Response) {
}


