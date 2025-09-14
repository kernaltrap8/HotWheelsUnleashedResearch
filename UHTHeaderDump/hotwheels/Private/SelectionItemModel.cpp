#include "SelectionItemModel.h"

USelectionItemModel::USelectionItemModel() {
    this->bIsNew = false;
}

FSelectionItemModelData USelectionItemModel::GetSelectionData() const {
    return FSelectionItemModelData{};
}


