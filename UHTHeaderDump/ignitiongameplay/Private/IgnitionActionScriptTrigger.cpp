#include "IgnitionActionScriptTrigger.h"

AIgnitionActionScriptTrigger::AIgnitionActionScriptTrigger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsTriggeredOnlyByLocalPlayer = false;
    this->bTriggerCanBeReactivated = false;
}



void AIgnitionActionScriptTrigger::OnBeginOverlap(AActor* OverlappedActor, AActor* OtherActor) {
}


