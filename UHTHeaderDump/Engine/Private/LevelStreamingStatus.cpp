#include "LevelStreamingStatus.h"

FLevelStreamingStatus::FLevelStreamingStatus() {
    this->bShouldBeLoaded = false;
    this->bShouldBeVisible = false;
    this->LodIndex = 0;
}

