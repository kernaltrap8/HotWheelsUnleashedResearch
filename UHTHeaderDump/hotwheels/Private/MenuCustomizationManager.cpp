#include "MenuCustomizationManager.h"

AMenuCustomizationManager::AMenuCustomizationManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NumFramesToWaitBeforeScreenshot = 5;
    this->VehicleTag = TEXT("CarLivED");
}


