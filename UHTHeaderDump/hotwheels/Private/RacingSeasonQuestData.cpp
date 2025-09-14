#include "RacingSeasonQuestData.h"

FRacingSeasonQuestData::FRacingSeasonQuestData() {
    this->Tier = ERacingSeasonQuestTier::None;
    this->Type = ERacingSeasonQuestType::None;
    this->Experience = 0;
    this->Parameter = 0;
    this->Progress = 0;
    this->IsCompleted = false;
    this->IsGiven = false;
}

