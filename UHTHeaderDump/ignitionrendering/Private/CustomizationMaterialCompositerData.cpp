#include "CustomizationMaterialCompositerData.h"

FCustomizationMaterialCompositerData::FCustomizationMaterialCompositerData() {
    this->UseBaseTextureAsFirstLayer = false;
    this->UseFixedCanvasName = false;
    this->Compression = ECompressionMode::BASECOLOR;
    this->CompositerMaterial = NULL;
    this->Actor = NULL;
}

