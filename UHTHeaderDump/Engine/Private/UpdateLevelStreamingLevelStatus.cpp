#include "UpdateLevelStreamingLevelStatus.h"

FUpdateLevelStreamingLevelStatus::FUpdateLevelStreamingLevelStatus() {
    this->LodIndex = 0;
    this->bNewShouldBeLoaded = false;
    this->bNewShouldBeVisible = false;
    this->bNewShouldBlockOnLoad = false;
}

