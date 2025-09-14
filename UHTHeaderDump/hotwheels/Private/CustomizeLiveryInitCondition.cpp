#include "CustomizeLiveryInitCondition.h"

UCustomizeLiveryInitCondition::UCustomizeLiveryInitCondition() {
    this->Competition = NULL;
    this->ProjectionRulesManager = NULL;
    this->ProjectionPipeline = NULL;
    this->ConversionPass = NULL;
    this->SubmitPass = NULL;
    this->PbrSubmitPass = NULL;
    this->PreviewPipeline = NULL;
    this->PreviewConversionPass = NULL;
    this->PreviewSubmitPass = NULL;
    this->SpawnedProjectionPlaneButtpatch = NULL;
}

void UCustomizeLiveryInitCondition::VehiclePipelineExecuted(EPipelineExecResult Result) {
}


