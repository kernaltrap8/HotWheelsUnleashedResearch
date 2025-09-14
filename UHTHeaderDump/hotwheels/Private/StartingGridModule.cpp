#include "StartingGridModule.h"

AStartingGridModule::AStartingGridModule(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->StartingGridType = EStartingGridType::None;
    this->IgnitionMarkerGroup = NULL;
}

void AStartingGridModule::RebuildStartingGrid(bool bEditing) {
}


