#include "GhostPlatformSpecificSettings.h"

FGhostPlatformSpecificSettings::FGhostPlatformSpecificSettings() {
    this->bOverrideForOfficialTracks = false;
    this->bOverrideForUGCTracks = false;
    this->MaxCompressedSizeOfficialTrack = 0;
    this->MaxCompressedSizeUCGTrack = 0;
}

