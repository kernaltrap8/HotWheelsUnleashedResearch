#include "TrackEditorModuleRow.h"

FTrackEditorModuleRow::FTrackEditorModuleRow() {
    this->ModuleType = ETrackEditorModuleType::NONE;
    this->LockedStatus = ETrackModuleUnlockSource::Unlocked;
}

