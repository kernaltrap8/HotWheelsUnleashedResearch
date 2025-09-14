#include "TimeAttackCompetition.h"
#include "DownloadGhostComponent.h"
#include "GhostSaveDataManager.h"

ATimeAttackCompetition::ATimeAttackCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GhostSaveDataManager = CreateDefaultSubobject<UGhostSaveDataManager>(TEXT("GhostSaveDataManager"));
    this->DownloadGhostComponent = CreateDefaultSubobject<UDownloadGhostComponent>(TEXT("GhostDownaloadComponent"));
    this->GhostSelectionType = EGhostTypeSelection::None;
    this->bIsOfflineTimeAttack = false;
}


