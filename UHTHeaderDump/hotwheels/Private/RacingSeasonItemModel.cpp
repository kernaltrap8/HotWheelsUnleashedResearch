#include "RacingSeasonItemModel.h"

URacingSeasonItemModel::URacingSeasonItemModel() {
    this->RewardType = ERacingSeasonRewardType::None;
    this->CarSuffixType = ECarSuffixType::None;
    this->RewardNum = 0;
    this->PrevExpCap = 0;
    this->LevelCap = 0;
    this->ExperienceCap = 0;
    this->CurrentSeasonExperience = 0;
    this->bIsDLCMissing = false;
    this->bIsBundledDLC = false;
    this->bIsOwned = false;
    this->bHideLevel = false;
    this->bIsBasicReward = true;
    this->OrderIndex = 0;
}

bool URacingSeasonItemModel::IsUILocked() const {
    return false;
}


