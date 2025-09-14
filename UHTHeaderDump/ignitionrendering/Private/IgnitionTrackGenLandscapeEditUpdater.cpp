#include "IgnitionTrackGenLandscapeEditUpdater.h"

FIgnitionTrackGenLandscapeEditUpdater::FIgnitionTrackGenLandscapeEditUpdater() {
    this->EditDataComponent = NULL;
    this->WholeHeightmap = NULL;
    this->WeightmapFallback = NULL;
    this->bCopyOverOriginalWeightmaps = false;
}

