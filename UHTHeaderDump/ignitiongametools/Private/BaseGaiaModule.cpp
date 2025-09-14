#include "BaseGaiaModule.h"

UBaseGaiaModule::UBaseGaiaModule() {
    this->Priority = 1;
    this->CurrentProgress = EGaiaModuleProgressType::EInProgress;
}


