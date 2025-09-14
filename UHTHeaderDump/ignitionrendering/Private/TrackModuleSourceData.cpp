#include "TrackModuleSourceData.h"

FTrackModuleSourceData::FTrackModuleSourceData() {
    this->SourceType = EIgnitionTrackModuleSourceType::Tool;
    this->ModuleType = EIgnitionTrackModuleType::StartingGrid;
    this->Length = 0.00f;
    this->Angle = 0.00f;
    this->FlipFront = false;
    this->FlipSide = false;
    this->HeightScale = 0.00f;
}

