#include "RacingSeasonQuestsOverlay.h"

URacingSeasonQuestsOverlay::URacingSeasonQuestsOverlay() {
    this->EasyQuestWidget = NULL;
    this->MediumQuestWidget = NULL;
    this->HardQuestWidget = NULL;
}

FTimespan URacingSeasonQuestsOverlay::GetCurrentQuestsRemainingTime() {
    return FTimespan{};
}


