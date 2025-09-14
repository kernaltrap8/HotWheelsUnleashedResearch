#include "FavouriteCarSelectionFsmState.h"

UFavouriteCarSelectionFsmState::UFavouriteCarSelectionFsmState() {
    this->OptionLabels.AddDefaulted(4);
    this->OptionTypes.AddDefaulted(1);
    this->PurchaseDLCNavButton = TEXT("PurchaseDLCContent");
}


