#include "LiveryEditor.h"

ALiveryEditor::ALiveryEditor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RegularProjectMeshRT = NULL;
    this->PreProjectMeshRT = NULL;
    this->DirtProjectMeshRT = NULL;
    this->SmallDirtProjectMeshRT = NULL;
    this->PostProjectMeshRT = NULL;
    this->LiveryCompositingRT = NULL;
    this->FlashingRT = NULL;
    this->SmallFlashingRT = NULL;
    this->PreviewRT = NULL;
    this->FinalPreviewRT = NULL;
    this->LiveryCompositingMaterial = NULL;
    this->FlashingMaterial = NULL;
    this->PreviewMaterial = NULL;
    this->bLiveryOnMovementOptimization = true;
    this->PreviewQuad = NULL;
    this->bGenerateMips = false;
    this->AtomicProjector = NULL;
    this->LastUsedRT = NULL;
    this->DefaultCompositingTexture = NULL;
    this->LiveryCompositingDynamicMaterial = NULL;
    this->FlashingDynamicMaterial = NULL;
    this->PreviewDynamicMaterial = NULL;
    this->MaximumElementPerBatch = 0;
    this->OptimizationTreshold = 0;
}

void ALiveryEditor::PreviewDelegate(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void ALiveryEditor::LiveryCompositionDelegate(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}

void ALiveryEditor::FlashCompositionDelegate(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}


