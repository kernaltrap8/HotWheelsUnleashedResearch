#include "VariantSlotSelectionItemModel.h"

UVariantSlotSelectionItemModel::UVariantSlotSelectionItemModel() {
    this->bIsFavorite = false;
    this->bIsCurrentItem = false;
    this->bIsAvailable = false;
    this->bCanBePurchased = false;
    this->bIsLockedByDLC = false;
    this->bIsLockedByCareer = false;
    this->bIsBundledDLC = false;
}

bool UVariantSlotSelectionItemModel::IsFree() const {
    return false;
}

bool UVariantSlotSelectionItemModel::IsDisabled() const {
    return false;
}

FText UVariantSlotSelectionItemModel::GetPriceText() const {
    return FText::GetEmpty();
}


