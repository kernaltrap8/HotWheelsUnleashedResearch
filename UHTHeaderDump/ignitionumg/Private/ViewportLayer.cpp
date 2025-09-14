#include "ViewportLayer.h"

FViewportLayer::FViewportLayer() {
    this->Type = EIgnitionLayerType::Background;
    this->Priority = 0;
    this->ActiveViewportContent = NULL;
    this->PendingViewportContent = NULL;
}

