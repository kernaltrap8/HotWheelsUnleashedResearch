#include "TrackEditorData.h"

FTrackEditorData::FTrackEditorData() {
    this->UseDefaultInputMap = false;
    this->DefaultCameraDistance = 0.00f;
    this->MinCameraDistance = 0.00f;
    this->MaxCameraDistance = 0.00f;
    this->MinCameraDistanceOI = 0.00f;
    this->MaxCameraDistanceOI = 0.00f;
    this->CameraBoundary = 0.00f;
    this->CameraOrbitSpeed = 0.00f;
    this->CameraMouseOrbitSpeed = 0.00f;
    this->CameraZoomSpeed = 0.00f;
    this->AnimatedCameraMovement = false;
    this->AutoZoomOnReset = false;
    this->AnimatedCameraSpeed = 0.00f;
    this->RepeatActionDelayTime = 0.00f;
    this->CameraOrbitMinPitch = 0.00f;
    this->CameraOrbitMaxPitch = 0.00f;
    this->EditDeadZoneStick = 0.00f;
    this->EditDeadZoneAxisStick = 0.00f;
    this->EditSpecialDeadZoneStick = 0.00f;
    this->EditSpecialDeadZoneAxisStick = 0.00f;
    this->EditMinPitch = 0.00f;
    this->EditMaxPitch = 0.00f;
    this->EditMinYaw = 0.00f;
    this->EditMaxYaw = 0.00f;
    this->EditMinRoll = 0.00f;
    this->EditMaxRoll = 0.00f;
    this->EditStartRollLimit = 0.00f;
    this->EditStartPitchLimit = 0.00f;
    this->EditLengthIncrementStep = 0.00f;
    this->EditRotationIncrementStep = 0.00f;
    this->EditMoveIncrementStep = 0.00f;
    this->EditMoveZIncrementStep = 0.00f;
    this->DefaultNavigationSpeedIndex = 0;
    this->DefaultStrafeSpeed = 0.00f;
    this->CameraCollisionChannel = ECC_WorldStatic;
    this->EditLengthMin = 0.00f;
    this->EditLengthMax = 0.00f;
    this->StrafeVerticalMax = 0.00f;
    this->StrafeHorizontalMax = 0.00f;
    this->MaxUndoOperations = 0;
    this->IOPositionThreshold = 0.00f;
    this->ResetRollAfterRotationReset = false;
    this->CopyLastSegmentWhenAddingNewOne = false;
    this->AutoResetCameraDuringEditing = false;
    this->ApplyRollOffsetDuringRollRotation = false;
    this->BlockEditWhenCollideWithEnv = false;
    this->BlockEditWhenCollideWithTrack = false;
    this->SnapFailedPulseDuration = 0.00f;
}

