#include "ProjectionCamera.h"

AProjectionCamera::AProjectionCamera(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRestoreZoom = false;
    this->bDrawDebugProjector = false;
    this->HeightFromGround = -200.00f;
    this->ProjectionClosingTranslation = 115.00f;
    this->MoveToTopKeyFrameThreshold = -45.00f;
    this->bEnableAdaptiveZoom = false;
    this->OverrideMaxZoomDegDelta = 0.00f;
    this->CurrentZRotation = 0.00f;
    this->CursorWidget = NULL;
    this->CursorWidgetClass = NULL;
    this->EditorCameraTarget = NULL;
}

void AProjectionCamera::ToggleZoom(const bool InIsActive) {
}

void AProjectionCamera::TogglePlaneMovement(const bool InIsActive) {
}

void AProjectionCamera::ShowCursor() {
}

void AProjectionCamera::SetNewPreviewTransformOrbit(FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame) {
}

void AProjectionCamera::SetNewPreviewTransform(FTransform& InNewTransform, bool InPlaneMovement, bool InForceKeyFrame, bool InToggleZoom) {
}

void AProjectionCamera::SetEditorCameraTarget(AActor* InEditorCameraTarget) {
}

void AProjectionCamera::RestoreZoom() {
}

void AProjectionCamera::ResetPlaneMovement() {
}

void AProjectionCamera::ResetLayerPreviewKeyFrameRotation() {
}

void AProjectionCamera::HideCursor() {
}

FName AProjectionCamera::GetNearestKeyFrame(TArray<FName> InKeyFrameIDList, bool InTopSidePriority) {
    return NAME_None;
}

void AProjectionCamera::CalculateProjectionOrigin(FTransform& OutTransform) {
}


