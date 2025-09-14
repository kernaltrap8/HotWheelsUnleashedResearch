#include "ClientTrackEditorRaceComponent.h"

UClientTrackEditorRaceComponent::UClientTrackEditorRaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UClientTrackEditorRaceComponent::Server_SetTrackEditorCompetitionMode_Implementation(ETrackEditorCompetitionMode Mode) {
}
bool UClientTrackEditorRaceComponent::Server_SetTrackEditorCompetitionMode_Validate(ETrackEditorCompetitionMode Mode) {
    return true;
}


