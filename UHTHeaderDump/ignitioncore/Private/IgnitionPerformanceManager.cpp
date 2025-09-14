#include "IgnitionPerformanceManager.h"

UIgnitionPerformanceManager::UIgnitionPerformanceManager() {
    this->DynamicResolutionFractionMin = 1.00f;
    this->DynamicResolutionFractionMax = 1.00f;
    this->DynamicResolutionEnabled = false;
    this->DynamicResolutionFraction = 0.00f;
    this->PreviousDynamicResolutionFraction = 0.00f;
    this->IsReducingResolution = false;
    this->IsIncreasingResolution = false;
    this->DynamicResolutionFractionNormalized = 0.00f;
    this->FrameTime = 0.00f;
    this->RenderThreadTime = 0.00f;
    this->RHIThreadTime = 0.00f;
    this->GameThreadTime = 0.00f;
    this->SwapBufferTime = 0.00f;
}

void UIgnitionPerformanceManager::SetCurrentGameContext(FName gameContextName) {
}

UIgnitionPerformanceManager* UIgnitionPerformanceManager::Get(const UObject* WorldContextObject) {
    return NULL;
}


