#include "SoftSanitizeLiveriesFSMState.h"

USoftSanitizeLiveriesFSMState::USoftSanitizeLiveriesFSMState() {
    this->ProceedTransition = TEXT("Proceed");
    this->LiveryManager = NULL;
    this->SessionManager = NULL;
    this->VehicleCollectionManager = NULL;
}


