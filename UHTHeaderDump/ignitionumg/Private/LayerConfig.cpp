#include "LayerConfig.h"

FLayerConfig::FLayerConfig() {
    this->LayerType = EIgnitionLayerType::Background;
    this->LayerPriority = 0;
    this->CanExceedLayerTypePriority = false;
}

