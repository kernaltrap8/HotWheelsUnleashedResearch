#include "IgnitionLandscapeComponentRuntime.h"

FIgnitionLandscapeComponentRuntime::FIgnitionLandscapeComponentRuntime() {
    this->RenderComp = NULL;
    this->CollisionComp = NULL;
    this->Heightmap = NULL;
    this->bValid = false;
}

