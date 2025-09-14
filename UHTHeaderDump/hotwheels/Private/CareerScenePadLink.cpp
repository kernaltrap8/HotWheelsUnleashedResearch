#include "CareerScenePadLink.h"

FCareerScenePadLink::FCareerScenePadLink() {
    this->OtherActor = NULL;
    this->RouteActor = NULL;
    this->Incoming = false;
    this->Bidirectional = false;
    this->OtherSlot = ECareerSceneDirection::North;
}

