#include "SegmentSpecialObjects.h"

FSegmentSpecialObjects::FSegmentSpecialObjects() {
    this->Start = 0.00f;
    this->Offset = 0.00f;
    this->Length = 0.00f;
    this->Locked = false;
    this->DontSyncOI = false;
    this->TransientOI = false;
    this->KeepVisibleInEditing = false;
    this->KeepVisibleOnGhost = false;
}

