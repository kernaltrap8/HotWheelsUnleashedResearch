#include "TrackModelUIData.h"

FTrackModelUIData::FTrackModelUIData() {
    this->TrackType = ETrackType::None;
    this->bIsFavourite = false;
    this->bRequiresPurchase = false;
    this->bIsBundledDLC = false;
    this->bIsMissingDLC = false;
    this->Price = 0;
    this->bRequiresValidation = false;
    this->bIsCircuit = false;
    this->bShowCircuitWidget = false;
}

