#include "GameUnloadLevelsInitializationCondition.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionUnloadStreamableLevelsFsmStateBehavior -FallbackName=IgnitionUnloadStreamableLevelsFsmStateBehavior

UGameUnloadLevelsInitializationCondition::UGameUnloadLevelsInitializationCondition() {
    this->StreamableLevelsBehaviorClass = UIgnitionUnloadStreamableLevelsFsmStateBehavior::StaticClass();
    this->StreamableLevelsBehavior = NULL;
}


