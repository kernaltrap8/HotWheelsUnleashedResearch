#include "LensFlaresComponent.h"

ULensFlaresComponent::ULensFlaresComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LensFlaresEnable = false;
    this->LensFlaresAtlas = NULL;
    this->LensFlaresAtlasRows = 1;
    this->LensFlaresAtlasColumns = 1;
    this->LensFlaresIntensity = 1.00f;
    this->LensFlaresDirectional = false;
}


