#include "TextureConfigStreamingSettings.h"

UTextureConfigStreamingSettings::UTextureConfigStreamingSettings() {
    this->HighPriorityTextureLODGroups.AddDefaulted(12);
    this->UltraPriorityTextureLODGroups.AddDefaulted(5);
}


