#include "BPOnlineSessionSettings.h"

FBPOnlineSessionSettings::FBPOnlineSessionSettings() {
    this->NumMaxPlayers = 0;
    this->bIsLANMatch = false;
    this->bIsDedicated = false;
    this->bUseMigration = false;
    this->Joinability = ESessionJoinability::UnJoinable;
}

