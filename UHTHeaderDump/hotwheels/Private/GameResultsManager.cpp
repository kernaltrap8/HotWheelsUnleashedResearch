#include "GameResultsManager.h"
#include "GameResultItem.h"

UGameResultsManager::UGameResultsManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ResultItemClass = UGameResultItem::StaticClass();
    this->InRaceResultsClass = UGameResultItem::StaticClass();
}


