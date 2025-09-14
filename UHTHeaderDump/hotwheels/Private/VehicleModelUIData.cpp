#include "VehicleModelUIData.h"

FVehicleModelUIData::FVehicleModelUIData() {
    this->CarSuffixType = ECarSuffixType::None;
    this->RarityIndex = 0;
    this->bIsMissingDLC = false;
    this->bIsBundledDLC = false;
    this->SerialNumber = 0;
    this->Year = 0;
    this->UpgradeStatus = EVehicleUpgradeStatus::Upgradable;
    this->bIsDismnatlable = false;
    this->bIsSellable = false;
    this->bIsBuyable = false;
}

