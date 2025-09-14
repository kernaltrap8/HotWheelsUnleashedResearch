#include "GameProjectionController.h"

AGameProjectionController::AGameProjectionController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ProjectionConfigDataAsset = NULL;
    this->ProjectionRulesManager = NULL;
    this->SubmitPass = NULL;
    this->LayersPbrSubmitPass = NULL;
    this->SubmitFlashingPass = NULL;
    this->FlashingPipeline = NULL;
    this->PreviewPipeline = NULL;
    this->PreviewConversionPass = NULL;
    this->SubmitPreviewPass = NULL;
    this->StickerPipeline = NULL;
    this->StickerConversionPass = NULL;
    this->StickerSubmitPass = NULL;
    this->PreviewRT = NULL;
    this->PreviewFinalRT = NULL;
    this->PreviewPlane = NULL;
    this->SpawnedProjectionPlaneSticker = NULL;
}

void AGameProjectionController::ProjectionPipelineExecuted(const EPipelineExecResult InResult) {
}


