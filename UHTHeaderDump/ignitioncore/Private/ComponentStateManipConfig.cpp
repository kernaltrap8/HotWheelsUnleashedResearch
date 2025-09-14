#include "ComponentStateManipConfig.h"

FComponentStateManipConfig::FComponentStateManipConfig() {
    this->bSetVisibility = false;
    this->bVisible = false;
    this->bSetHiddenInGame = false;
    this->bHiddenInGame = false;
    this->bDetachFromRoot = false;
    this->bDetachFromExternalComponent = false;
    this->bSetTickEnabled = false;
    this->bTickEnabled = false;
    this->bSetActivation = false;
    this->bActivate = false;
    this->bUnregister = false;
    this->bRemoveFromActorOwnedComponents = false;
}

