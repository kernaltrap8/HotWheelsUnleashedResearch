#include "RaceConfigurator.h"
#include "IgnitionCompetitor.h"
#include "IgnitionGameplayCompetition.h"

URaceConfigurator::URaceConfigurator() {
    this->GameplayCompetitionClass = AIgnitionGameplayCompetition::StaticClass();
    this->CompetitorClass = AIgnitionCompetitor::StaticClass();
    this->PlayerSortType = ERaceConfiguratorPlayerPositionSortType::Start;
    this->bSkipSynchStates = true;
    this->CompetitorsNum = -1;
    this->LocalPlayersNum = 1;
    this->WeatherOption = TEXT("Sun");
    this->GameplayCompetition = NULL;
}


