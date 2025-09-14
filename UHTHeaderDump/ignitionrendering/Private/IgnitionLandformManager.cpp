#include "IgnitionLandformManager.h"

AIgnitionLandformManager::AIgnitionLandformManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Landscape = NULL;
    this->Configuration = NULL;
    this->SpriteComponent = NULL;
}


