#include "IgnitionProceduralTrapezoidTrackModule.h"

AIgnitionProceduralTrapezoidTrackModule::AIgnitionProceduralTrapezoidTrackModule(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Material = NULL;
    this->Length = 1000.00f;
    this->Height = 50.00f;
    this->EndOffset = 0.00f;
    this->StartWidth = 1100.00f;
    this->EndWidth = 1100.00f;
    this->MaxEndOffset = 5000.00f;
}


