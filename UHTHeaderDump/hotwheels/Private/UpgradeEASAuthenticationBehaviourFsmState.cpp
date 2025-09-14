#include "UpgradeEASAuthenticationBehaviourFsmState.h"

UUpgradeEASAuthenticationBehaviourFsmState::UUpgradeEASAuthenticationBehaviourFsmState() {
    this->bForceUpgrade = false;
    this->TargetBehaviour = EAuthenticationUpgradeBehaviour::Optional;
    this->ProceedTransition = TEXT("Proceed");
}


