#include "TrackEditorSaveData.h"

UTrackEditorSaveData::UTrackEditorSaveData() {
    this->SaveSlotName = TEXT("TrackSaveSlot");
    this->Version = 0;
    this->FirstSavedVersion = -1;
}


