#include "DBVehicle.h"

FDBVehicle::FDBVehicle() {
    this->DefaultRarityIndex = 0;
    this->RacePassNumber = 0;
    this->SerialNo = 0;
    this->OnlineID = 0;
    this->Year = 0;
    this->bIsReleased = false;
    this->bIsInCurrentRacingSeason = false;
    this->bRacingSeasonIsKnown = false;
    this->CarNameSuffixType = ECarSuffixType::None;
    this->bCustomizable = false;
}

