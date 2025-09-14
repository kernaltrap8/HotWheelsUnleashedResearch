#include "VehicleCollectionData.h"

FVehicleCollectionData::FVehicleCollectionData() {
    this->bIgnoreLivery = false;
    this->RarityIndex = 0;
    this->bIsNew = false;
    this->bIsFavourite = false;
    this->bIsDLCMissing = false;
    this->AcquisitionMethod = EVehicleAcquisitionMethod::Initial;
}

