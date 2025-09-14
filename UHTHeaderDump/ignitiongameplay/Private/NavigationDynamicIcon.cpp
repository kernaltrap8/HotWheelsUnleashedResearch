#include "NavigationDynamicIcon.h"

UNavigationDynamicIcon::UNavigationDynamicIcon() {
    this->PlatformIcon = NULL;
    this->MatchSize = false;
    this->BindToActiveInputType = true;
    this->Range = 0.00f;
    this->InputTypeFilter = EInputType::INPUTTYPE_UNKNOWN;
}

void UNavigationDynamicIcon::Update() {
}

void UNavigationDynamicIcon::SetInputAxis(FName AxisName, float Value) {
}

void UNavigationDynamicIcon::SetInputActionName(FName ActionName) {
}

void UNavigationDynamicIcon::SetAsset(const FString& AssetName) {
}

void UNavigationDynamicIcon::OnPlayerDeviceChanged(int32 PlayerIndex, EInputType InputType) {
}


