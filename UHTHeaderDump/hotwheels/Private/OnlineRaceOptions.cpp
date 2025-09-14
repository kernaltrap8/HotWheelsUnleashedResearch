#include "OnlineRaceOptions.h"

FOnlineRaceOptions::FOnlineRaceOptions() {
    this->Joinability = ESessionJoinability::UnJoinable;
    this->Voting = EBinarySwitchFilter::Off;
    this->Rarity = 0;
    this->Collision = EBinarySwitchFilter::Off;
    this->CrossplayEnabled = EBinarySwitchFilter::Off;
}

