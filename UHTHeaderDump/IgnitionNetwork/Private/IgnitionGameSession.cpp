#include "IgnitionGameSession.h"

AIgnitionGameSession::AIgnitionGameSession(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DedicatedServerComponent = NULL;
    this->S2SSessionComponent = NULL;
    this->ProfilerComponent = NULL;
}


