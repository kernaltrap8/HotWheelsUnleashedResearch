#include "DLCSelectionPage.h"

UDLCSelectionPage::UDLCSelectionPage() {
    this->bArePricesEnabled = false;
    this->bIsPriceVisible = false;
    this->bIsDiscountActive = false;
}

void UDLCSelectionPage::SetPricesInformation(bool bHasPrices, bool bHasDiscount, const FText& InCurrentPrice, const FText& InFullPrice, const FText& InVatMessage) {
}


