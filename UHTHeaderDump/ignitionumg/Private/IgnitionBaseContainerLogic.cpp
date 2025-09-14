#include "IgnitionBaseContainerLogic.h"

UIgnitionBaseContainerLogic::UIgnitionBaseContainerLogic() {
    this->Mode = EContainerMode::Circular;
    this->CurrentIndex = -1;
    this->MinimumLimit = false;
    this->MaximumLimit = false;
}

void UIgnitionBaseContainerLogic::UpdateMinimumLimit(bool Input) {
}

void UIgnitionBaseContainerLogic::UpdateMaximumLimit(bool Input) {
}

bool UIgnitionBaseContainerLogic::SetFocusByKey(FName InKey) {
    return false;
}

bool UIgnitionBaseContainerLogic::SetFocusAtIndex(int32 NewIndex) {
    return false;
}

void UIgnitionBaseContainerLogic::RemoveItem(int32 Index) {
}

void UIgnitionBaseContainerLogic::RefreshItem_Implementation(int32 Index) {
}

void UIgnitionBaseContainerLogic::Refresh() {
}

bool UIgnitionBaseContainerLogic::InitializeFocusAtIndex(int32 NewIndex) {
    return false;
}

void UIgnitionBaseContainerLogic::Increase_Implementation(int32 Num) {
}

int32 UIgnitionBaseContainerLogic::GetCurrentIndex() {
    return 0;
}

void UIgnitionBaseContainerLogic::FillItem_Implementation(int32 Index) {
}

void UIgnitionBaseContainerLogic::Decrease_Implementation(int32 Num) {
}

int32 UIgnitionBaseContainerLogic::CountItems_Implementation() {
    return 0;
}

void UIgnitionBaseContainerLogic::ClearChildren_Implementation() {
}


