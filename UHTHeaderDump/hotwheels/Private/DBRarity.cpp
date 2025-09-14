#include "DBRarity.h"

FDBRarity::FDBRarity() {
    this->OnlineID = 0;
    this->PurchasePriceCoins = 0;
    this->SellingPriceCoins = 0;
    this->GearsByDismantle = 0;
    this->GearsForUpgrade = 0;
    this->BlindBoxDefaultDropRate = 0.00f;
    this->BlindBoxDropRateModifier = 0.00f;
    this->bBlindBoxResetDropRate = false;
    this->bBlindBoxDuplicateProtectionEnabled = false;
    this->bTimeShopDuplicateProtectionEnabled = false;
    this->bBlindBoxEnabled = false;
}

