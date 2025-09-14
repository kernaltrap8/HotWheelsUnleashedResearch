#include "SelectionDomainItem.h"

USelectionDomainItem::USelectionDomainItem() {
    this->CanBeFocused = true;
    this->IsLocked = true;
}

FString USelectionDomainItem::GetValueByColumnName(const FName InName) const {
    return TEXT("");
}


