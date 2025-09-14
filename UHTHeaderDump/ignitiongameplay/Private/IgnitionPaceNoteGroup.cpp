#include "IgnitionPaceNoteGroup.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AIgnitionPaceNoteGroup::AIgnitionPaceNoteGroup(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->PacenoteAudioEvent = NULL;
}

bool AIgnitionPaceNoteGroup::IsNextPaceNoteIndexByDistance(int32 Index, float Distance, float NotificationAdvance) {
    return false;
}

AIgnitionTrackSpline* AIgnitionPaceNoteGroup::GetTrackSpline() {
    return NULL;
}

int32 AIgnitionPaceNoteGroup::GetNextPaceNoteIndexByDistance(float Distance, float NotificationAdvance) {
    return 0;
}


