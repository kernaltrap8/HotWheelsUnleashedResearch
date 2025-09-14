#include "ProjectionController.h"

AProjectionController::AProjectionController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bDrawDebugLayerPosition = false;
    this->ProjectionPipelineClass = NULL;
    this->ProjectionPipeline = NULL;
    this->Target = NULL;
}


