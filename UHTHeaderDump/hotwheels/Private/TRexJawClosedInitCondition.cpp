#include "TRexJawClosedInitCondition.h"

UTRexJawClosedInitCondition::UTRexJawClosedInitCondition() {
    this->Trex = NULL;
    this->TimeoutTime = 0.00f;
    this->bIsClient = false;
}

void UTRexJawClosedInitCondition::TimerFinished() {
}


