#include "ShouldRefreshPrivilegesFsmState.h"

UShouldRefreshPrivilegesFsmState::UShouldRefreshPrivilegesFsmState() {
    this->bTriggerCustomTransitionOnFailure = false;
    this->FailureTransition = TEXT("Fail");
    this->RefreshPrivilegeTransition = TEXT("Refresh");
    this->IgnoreTransition = TEXT("Proceed");
}


