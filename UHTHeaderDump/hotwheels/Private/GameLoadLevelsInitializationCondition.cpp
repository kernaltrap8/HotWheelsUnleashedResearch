#include "GameLoadLevelsInitializationCondition.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionLoadStreamableLevelsFsmStateBehavior -FallbackName=IgnitionLoadStreamableLevelsFsmStateBehavior

UGameLoadLevelsInitializationCondition::UGameLoadLevelsInitializationCondition() {
    this->StreamableLevelsBehaviorClass = UIgnitionLoadStreamableLevelsFsmStateBehavior::StaticClass();
    this->bLoadDBLevels = true;
    this->bLoadAuthoringLevels = true;
    this->bLoadScalabilityLevels = true;
    this->StreamableLevelsBehavior = NULL;
}


