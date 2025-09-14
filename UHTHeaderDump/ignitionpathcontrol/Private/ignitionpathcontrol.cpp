#include "ignitionpathcontrol.h"

Uignitionpathcontrol::Uignitionpathcontrol() {
    this->TrackEditingEnabled = true;
    this->TrackEditorCamera = NULL;
}

void Uignitionpathcontrol::UndoAction() {
}

void Uignitionpathcontrol::ToggleNavSpeed() {
}

void Uignitionpathcontrol::ToggleLocalGlobal() {
}

void Uignitionpathcontrol::ToggleEditMode(bool BackwardCycles) {
}

void Uignitionpathcontrol::TerrainSnap() {
}

void Uignitionpathcontrol::StretchUD(float Val) {
}

void Uignitionpathcontrol::StrafeUD(float Val, const bool StrafeFirstPoint) {
}

void Uignitionpathcontrol::StrafeLR(float Val, const bool StrafeFirstPoint) {
}

void Uignitionpathcontrol::SpecialObjsNavigationUD(float Val, bool EditLength) {
}

void Uignitionpathcontrol::SpecialObjsNavigationLR(float Val) {
}

void Uignitionpathcontrol::SetSelectedSegmentWallObject(const FName& SideWallID, const TArray<FName>& SideWallObjectList, const ESideType& SideType, const bool EnableWall) {
}

void Uignitionpathcontrol::SetRollOffsetAxisType(const int32 InRollOffsetAxisType) {
}

void Uignitionpathcontrol::SetNavSpeedIndex(int32 SpeedIndex) {
}

void Uignitionpathcontrol::SetFirstModuleRotationReset(const FRotator& InRot) {
}

void Uignitionpathcontrol::SetFirstModuleRotation(const FRotator& InRot) {
}

void Uignitionpathcontrol::SetFirstModulePosition(const FVector& InPos) {
}

void Uignitionpathcontrol::SetEditMode(const ETrackEditorEditModeEnum& NewEditMode, bool InPushUndo) {
}

int32 Uignitionpathcontrol::SelectSpecialObject(const FName& NameID) {
    return 0;
}

void Uignitionpathcontrol::SelectSegmentParts(const int32 Increment, const int32 Side, const bool MultiSelectionEnabled, const int32 RepeatSateParam, const int32 ActionId) {
}

void Uignitionpathcontrol::SelectPrevSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment) {
}

void Uignitionpathcontrol::SelectNextSegmentParts(const bool MultiSelectionEnabled, const int32 Side, const int32 Increment) {
}

int32 Uignitionpathcontrol::SelectModule(const FName& NameID) {
    return 0;
}

void Uignitionpathcontrol::RotPartYaw(float Val, const bool RotateFirstPoint) {
}

void Uignitionpathcontrol::RotPartRoll(float Val) {
}

void Uignitionpathcontrol::RotPartPitch(float Val, const bool RotateFirstPoint) {
}

bool Uignitionpathcontrol::RotCameraUP(float Val, bool ScaleOffsetValue) {
    return false;
}

bool Uignitionpathcontrol::RotCameraLR(float Val, bool ScaleOffsetValue) {
    return false;
}

void Uignitionpathcontrol::ResetRotation() {
}

void Uignitionpathcontrol::ResetNavSpeedIndex() {
}

void Uignitionpathcontrol::ResetCamera(bool FullReset) {
}

void Uignitionpathcontrol::RemovePart(int32 RepeatSateParam) {
}

void Uignitionpathcontrol::RedoAction() {
}

bool Uignitionpathcontrol::IsUndoActionAvailable() const {
    return false;
}

bool Uignitionpathcontrol::IsTryCloseOn() const {
    return false;
}

bool Uignitionpathcontrol::IsTerrainSnapAvailable() {
    return false;
}

bool Uignitionpathcontrol::IsSpecialObjectAvailable() const {
    return false;
}

bool Uignitionpathcontrol::IsRollInterpolationAvailable() {
    return false;
}

bool Uignitionpathcontrol::IsRemoveActionAvailable() {
    return false;
}

bool Uignitionpathcontrol::IsRedoActionAvailable() const {
    return false;
}

bool Uignitionpathcontrol::IsPlacementRepeatActionAvailable() const {
    return false;
}

bool Uignitionpathcontrol::IsModuleEditable(const FName& NameID) {
    return false;
}

bool Uignitionpathcontrol::IsLastModuleSelected() const {
    return false;
}

bool Uignitionpathcontrol::IsCustomizationAvailable() const {
    return false;
}

bool Uignitionpathcontrol::IsCurrentSideWallEnable(const ESideType& SideType) {
    return false;
}

bool Uignitionpathcontrol::IsConfirmActionAvailable() const {
    return false;
}

void Uignitionpathcontrol::InputActionToggleLocalGlobal() {
}

void Uignitionpathcontrol::InputActionRollOffset() {
}

void Uignitionpathcontrol::InputActionRollInterpolation() {
}

void Uignitionpathcontrol::InputActionCloseCircuit() {
}

int32 Uignitionpathcontrol::GetSelectedSegmentsCount() const {
    return 0;
}

int32 Uignitionpathcontrol::GetRollOffsetAxisType() const {
    return 0;
}

EInterpolation Uignitionpathcontrol::GetRollInterpolation() {
    return EInterpolation::EInterpolationLinear;
}

int32 Uignitionpathcontrol::GetNavSpeedIndex() const {
    return 0;
}

FRotator Uignitionpathcontrol::GetFirstModuleRotation() const {
    return FRotator{};
}

FVector Uignitionpathcontrol::GetFirstModulePosition() const {
    return FVector{};
}

FName Uignitionpathcontrol::GetCurrentSideWall(const ESideType& SideType) {
    return NAME_None;
}

FName Uignitionpathcontrol::GetCurrentObject() const {
    return NAME_None;
}

FName Uignitionpathcontrol::GetCurrentModule() const {
    return NAME_None;
}

int32 Uignitionpathcontrol::FindSpecialObject(const FName& NameID) {
    return 0;
}

int32 Uignitionpathcontrol::FindSideWallObject(const FName& SideWallObject, const ESideType& SideType) {
    return 0;
}

int32 Uignitionpathcontrol::FindModule(const FName& NameID) {
    return 0;
}

void Uignitionpathcontrol::Confirm(int32 RepeatSateParam, bool AddConfirmedSegment, bool PushUndoAction) {
}

void Uignitionpathcontrol::ChangeRollOffsetAxisType() {
}

bool Uignitionpathcontrol::CanEditSpecialObjectLength() {
    return false;
}

void Uignitionpathcontrol::CameraZoom(float Val) {
}


