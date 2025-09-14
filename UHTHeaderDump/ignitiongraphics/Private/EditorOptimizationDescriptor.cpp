#include "EditorOptimizationDescriptor.h"

FEditorOptimizationDescriptor::FEditorOptimizationDescriptor() {
    this->bDirtSectionOptimization = false;
    this->DirtSectionOptimizationThreshold = 0;
    this->bSmallRenderTargetOptimization = false;
    this->SmallRenderTargetOptimizationThreshold = 0;
    this->bBatchingApplicationOptimization = false;
    this->BatchingApplicationOptimizationThreshold = 0;
    this->BatchingApplicationDrawCallPerFrame = 0;
}

