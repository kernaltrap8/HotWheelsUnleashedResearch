#include "InitializeCompetitionInitCondition.h"

UInitializeCompetitionInitCondition::UInitializeCompetitionInitCondition() {
    this->EventType = EEventType::None;
    this->bDestroyGameplayInProgress = false;
    this->bPreserveSettings = false;
    this->bReadRaceSelectionFromSessionProperties = true;
    this->CompetitionGameModeId = TEXT("Race");
}


