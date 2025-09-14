#include "IgnitionControllerOptionsLogicPage.h"

UIgnitionControllerOptionsLogicPage::UIgnitionControllerOptionsLogicPage() {
    this->SettingsControllerDataTable = NULL;
    this->AxisMappingRelationshipDataTable = NULL;
    this->AxisXYMappingDataTable = NULL;
    this->DevicesSwitchFiller = NULL;
    this->ButtonClass = NULL;
    this->SwitchClass = NULL;
    this->RumbleSwitchClass = NULL;
    this->VibrationSwitchClass = NULL;
    this->TriggersSwitchClass = NULL;
    this->StickSwitchFiller = NULL;
    this->RumbleSwitchFiller = NULL;
    this->VibrationSwitchFiller = NULL;
    this->TriggersSwitchFiller = NULL;
    this->bIsSaveNeeded = false;
    this->bEnableUnassignedActions = false;
    this->KeyBinder = NULL;
    this->InputType = EInputType::INPUTTYPE_UNKNOWN;
    this->CurrentItem = NULL;
    this->ScrollBox = NULL;
    this->WidgetContainer = NULL;
    this->PadXONEWidget = NULL;
    this->PadXSXWidget = NULL;
    this->PadPS4Widget = NULL;
    this->PadPS5Widget = NULL;
    this->PadSwitchWidget = NULL;
    this->PadStadiaWidget = NULL;
    this->StadiaPadDisclaimer = NULL;
    this->DevicesSwitch = NULL;
    this->RumbleSwitch = NULL;
    this->VibrationSwitch = NULL;
    this->TriggersSwitch = NULL;
}

void UIgnitionControllerOptionsLogicPage::UpdateFocus() {
}

void UIgnitionControllerOptionsLogicPage::UpdateActionMapsAndRefresh() {
}

void UIgnitionControllerOptionsLogicPage::SetScrollBox(UScrollBox* InScrollBox) {
}

void UIgnitionControllerOptionsLogicPage::SetRemoveBinding() {
}

void UIgnitionControllerOptionsLogicPage::SetDeviceSwitch(UIgnitionSwitchView* InSwitch) {
}

void UIgnitionControllerOptionsLogicPage::ResetToDefaultForCurrentDevice() {
}

void UIgnitionControllerOptionsLogicPage::ResetToDefault(const EInputType KeyType) {
}

void UIgnitionControllerOptionsLogicPage::RemoveBinding(UIgnitionButtonUserWidget* Sender) {
}

void UIgnitionControllerOptionsLogicPage::RefreshActionButtons(bool RecreateButtonList) {
}

void UIgnitionControllerOptionsLogicPage::OnWidgetFocusReceived_Implementation(const UIgnitionFocusableWidget* InWidget) {
}

void UIgnitionControllerOptionsLogicPage::OnWidgetFocusLost_Implementation(const UIgnitionFocusableWidget* InWidget) {
}

void UIgnitionControllerOptionsLogicPage::OnPlayerDeviceChanged_Implementation(int32 PlayerIndex, EInputType NewInputType) {
}

void UIgnitionControllerOptionsLogicPage::NativeOnPlayerDeviceChanged(int32 PlayerIndex, EInputType NewInputType) {
}

void UIgnitionControllerOptionsLogicPage::KeyAssigned_Implementation() {
}

bool UIgnitionControllerOptionsLogicPage::IsSaveNeeded() const {
    return false;
}

bool UIgnitionControllerOptionsLogicPage::IsReadyToAssign() {
    return false;
}

bool UIgnitionControllerOptionsLogicPage::IsEnableUnassignedActions() {
    return false;
}

void UIgnitionControllerOptionsLogicPage::InitializePage(const TArray<FIgnitionSettingsController>& InDevices) {
}

void UIgnitionControllerOptionsLogicPage::HandleVibrationSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue) {
}

void UIgnitionControllerOptionsLogicPage::HandleTriggersSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue) {
}

void UIgnitionControllerOptionsLogicPage::HandleStickSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue) {
}

void UIgnitionControllerOptionsLogicPage::HandleRumbleSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue) {
}

void UIgnitionControllerOptionsLogicPage::HandleDeviceSwitch(const UIgnitionSwitchView* SwitchView, const FName& OptionValue) {
}

UIgnitionInputKeyBinder* UIgnitionControllerOptionsLogicPage::GetKeyBinder() {
    return NULL;
}

void UIgnitionControllerOptionsLogicPage::CancelAssignement_Implementation() {
}

void UIgnitionControllerOptionsLogicPage::AskAssignKey_Implementation(UIgnitionButtonUserWidget* Sender) {
}


