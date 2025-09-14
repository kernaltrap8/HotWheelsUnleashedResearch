#include "RetryLoginFsmState.h"

URetryLoginFsmState::URetryLoginFsmState() {
    this->bAddContinueButton = true;
    this->bAlwaysRetry = false;
    this->RetryTransition = TEXT("Retry");
    this->ContinueTransition = TEXT("Continue");
    this->CancelTransition = TEXT("Cancel");
}


