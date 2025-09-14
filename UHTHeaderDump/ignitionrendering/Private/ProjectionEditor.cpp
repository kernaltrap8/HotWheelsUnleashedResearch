#include "ProjectionEditor.h"

AProjectionEditor::AProjectionEditor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugRenderTarget = NULL;
    this->RenderActor = NULL;
}

void AProjectionEditor::Preview(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void AProjectionEditor::DelegateMappedArea(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void AProjectionEditor::DelegateEnlargeBorder(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void AProjectionEditor::Composite(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}


