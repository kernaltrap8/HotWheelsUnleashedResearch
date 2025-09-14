#include "PresetFlags.h"

FPresetFlags::FPresetFlags() {
    this->UseAsOccluder = false;
    this->CastShadows = false;
    this->CastFarShadows = false;
    this->CastFarShadowsOnSlowHW = false;
}

