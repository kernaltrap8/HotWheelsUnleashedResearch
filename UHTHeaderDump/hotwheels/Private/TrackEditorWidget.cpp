#include "TrackEditorWidget.h"

UTrackEditorWidget::UTrackEditorWidget() : UUserWidget(FObjectInitializer::Get()) {
}

int32 UTrackEditorWidget::TrackLength() const {
    return 0;
}

bool UTrackEditorWidget::ShowControllerHelp() const {
    return false;
}

bool UTrackEditorWidget::IsEditingLocal() const {
    return false;
}

bool UTrackEditorWidget::IsEditingFirstModule() const {
    return false;
}

FString UTrackEditorWidget::IsClosedTrack() const {
    return TEXT("");
}

float UTrackEditorWidget::GetRollOffset() const {
    return 0.0f;
}

FString UTrackEditorWidget::GetEditorMode() const {
    return TEXT("");
}

FString UTrackEditorWidget::GetCurrentSpecialObjectName() const {
    return TEXT("");
}

FString UTrackEditorWidget::GetCurrentModuleName() const {
    return TEXT("");
}

float UTrackEditorWidget::CurrentSpecialPosition() const {
    return 0.0f;
}


