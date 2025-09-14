#include "PathSpecialsPresetsRow.h"

FPathSpecialsPresetsRow::FPathSpecialsPresetsRow() {
    this->OIType = EInteractiveObjectType::EInteractiveObjectSelectionCursor;
    this->Interval = 0.00f;
    this->MinLength = 0.00f;
    this->MaxLength = 0.00f;
    this->OverrideWidth = 0.00f;
    this->OverrideLength = 0.00f;
    this->OverrideHeight = 0.00f;
    this->EditLength = false;
    this->AdaptiveLength = false;
    this->Mesh = NULL;
    this->Material = NULL;
    this->OverlapMaterial = NULL;
    this->SelectionMaterial = NULL;
    this->MeshCollision = EMeshCollision::ECollisionDisabled;
    this->IgnoreVehicleCameraCollision = false;
    this->ActorClass = NULL;
    this->ActorRequiresSnap = false;
    this->ConditionallyHideActor = false;
    this->SnappedPositionToStart = false;
    this->bForceRespawnValid = false;
    this->bForceRespawnInvalid = false;
    this->bRespawnValidityTrackWidth = false;
    this->bRespawnValiditySegmentLength = false;
    this->CustomEditingCollisions = false;
    this->EditingCollisionsDisabled = false;
    this->EditingSelectionDisabled = false;
}

