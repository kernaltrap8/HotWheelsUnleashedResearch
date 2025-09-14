#include "IgnitionRenderTargetPool.h"

UIgnitionRenderTargetPool::UIgnitionRenderTargetPool() {
    this->RenderTargetDescriptor.AddDefaulted(12);
    this->FrameToWait = 1;
}

UIgnitionRenderTargetPool* UIgnitionRenderTargetPool::GetInstance() {
    return NULL;
}

void UIgnitionRenderTargetPool::ForceFlush(const FName InTag) {
}


