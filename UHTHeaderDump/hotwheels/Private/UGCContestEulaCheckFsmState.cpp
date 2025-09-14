#include "UGCContestEulaCheckFsmState.h"

UUGCContestEulaCheckFsmState::UUGCContestEulaCheckFsmState() {
    this->ProceedTransition = TEXT("Proceed");
    this->ProceedEulaAlreadyAcceptedTransition = TEXT("ProceedEulaAlreadyAccepted");
    this->BackTransition = TEXT("Back");
    this->EulaWebsiteParamName = TEXT("WEB-SITE-NAME_PARAM");
    this->Dialog = NULL;
}


