#include "DLCDetailSelectionItemModel.h"

UDLCDetailSelectionItemModel::UDLCDetailSelectionItemModel() {
    this->DLCState = EDLCState::NotOwned;
    this->DetailType = EDLCDetailType::None;
}

FName UDLCDetailSelectionItemModel::GetOriginalItemId() const {
    return NAME_None;
}

FString UDLCDetailSelectionItemModel::GetDisplayLocalizationId() const {
    return TEXT("");
}


