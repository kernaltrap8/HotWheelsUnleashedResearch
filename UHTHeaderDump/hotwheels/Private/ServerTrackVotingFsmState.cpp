#include "ServerTrackVotingFsmState.h"

UServerTrackVotingFsmState::UServerTrackVotingFsmState() {
    this->StateBehaviors.AddDefaulted(1);
    this->DefaultBackupVotingTrackProperty = NULL;
    this->ServerCustomTracksHandlerComponent = NULL;
}


