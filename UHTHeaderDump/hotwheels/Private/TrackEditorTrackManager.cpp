#include "TrackEditorTrackManager.h"

UTrackEditorTrackManager::UTrackEditorTrackManager() {
    this->BrowseSoundID = TEXT("Trackeditor_Scroll");
    this->AudioContext = TEXT("TrackEditor");
}

void UTrackEditorTrackManager::BeforeSaveTrack(FPathComponentSaveData& OutSaveData, int32& OutSavedVersion) {
}


