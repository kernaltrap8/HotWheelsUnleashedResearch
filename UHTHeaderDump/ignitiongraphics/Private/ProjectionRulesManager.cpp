#include "ProjectionRulesManager.h"

AProjectionRulesManager::AProjectionRulesManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentRule = NULL;
}

bool AProjectionRulesManager::SetCurrentRule(const FName& InCurrentRule) {
    return false;
}

void AProjectionRulesManager::Initialize() {
}

FName AProjectionRulesManager::GetCurrentRuleName() const {
    return NAME_None;
}


