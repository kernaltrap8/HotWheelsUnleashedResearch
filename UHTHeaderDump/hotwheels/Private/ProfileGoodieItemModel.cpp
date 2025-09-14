#include "ProfileGoodieItemModel.h"

UProfileGoodieItemModel::UProfileGoodieItemModel() {
    this->OnlineID = 0;
    this->bIsDLCMissing = false;
    this->bIsBundledDLC = false;
    this->bIsUnlockedByCareerEvent = false;
    this->bIsOwned = false;
}

bool UProfileGoodieItemModel::DLCMustBePurchased() const {
    return false;
}


