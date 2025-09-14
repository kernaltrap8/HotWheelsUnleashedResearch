#include "CareerTimeAttackCompetition.h"

ACareerTimeAttackCompetition::ACareerTimeAttackCompetition(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GoldTime = 0.00f;
    this->bIsGoldTimeAchieved = false;
    this->bIsGoldTimeJustAchieved = false;
    this->SilverTime = 0.00f;
    this->bIsSilverTimeAchieved = false;
    this->bIsSilverTimeJustAchieved = false;
}


