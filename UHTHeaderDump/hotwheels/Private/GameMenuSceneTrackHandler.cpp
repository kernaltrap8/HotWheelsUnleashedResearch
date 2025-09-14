#include "GameMenuSceneTrackHandler.h"

UGameMenuSceneTrackHandler::UGameMenuSceneTrackHandler() {
    this->TrackEditorClass = NULL;
    this->XYRadius = 250.00f;
    this->MaxHeight = 170.00f;
    this->HideUnwantedChildCompos = true;
    this->ShowInvisibleModules = true;
    this->ShowBillboards = true;
    this->UseTrackRootBounds = false;
    this->FakeAsyncTime = 0.25f;
    this->TrackTarget = NULL;
    this->BillsBoundsScale = 1.00f;
    this->BillsFixedBoundsRadius = 1000.00f;
    this->TrackEditor = NULL;
}


