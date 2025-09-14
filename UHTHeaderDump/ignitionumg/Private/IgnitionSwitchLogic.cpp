#include "IgnitionSwitchLogic.h"

UIgnitionSwitchLogic::UIgnitionSwitchLogic() {
    this->DecreaseButton = NULL;
    this->IncreaseButton = NULL;
}

void UIgnitionSwitchLogic::UpdateCurrentItem(int32 NewIndex) {
}

void UIgnitionSwitchLogic::Setup(const TArray<UItemModel*>& InElements) {
}

void UIgnitionSwitchLogic::InitializeSwitch(UIgnitionButtonUserWidget* InDecreaseButton, UIgnitionButtonUserWidget* InIncreaseButton) {
}

void UIgnitionSwitchLogic::IncreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

TArray<UItemModel*> UIgnitionSwitchLogic::GetItemModels() {
    return TArray<UItemModel*>();
}

bool UIgnitionSwitchLogic::GetCurrentItem(FName& CurrentItem) {
    return false;
}

void UIgnitionSwitchLogic::FreeSwitch() {
}

void UIgnitionSwitchLogic::DecreaseButtonClicked(UIgnitionButtonUserWidget* Button) {
}

void UIgnitionSwitchLogic::BlinkIncreaseButton() {
}

void UIgnitionSwitchLogic::BlinkDecreaseButton() {
}

void UIgnitionSwitchLogic::BindSwitch() {
}


