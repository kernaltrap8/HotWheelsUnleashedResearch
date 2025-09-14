#include "IgnitionSceneCaptureComponent.h"

UIgnitionSceneCaptureComponent::UIgnitionSceneCaptureComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bCaptureEveryFrame = false;
    this->ProfilingEventName = TEXT("IgnitionSceneCapture2D");
    this->bZeroDisplayColorGamutAndOutputDevice = false;
    this->bAutoHandleCaptureSource = true;
    this->bSkipTonemapper = false;
    this->ShutterSpeed = 1.00f;
    this->SampleRate = 60.00f;
    this->DisplayGamma = 0.00f;
    this->bRenderTargetGammaCorrection = true;
    this->bHalfPrecision = true;
    this->bFlushBeforeCapture = false;
    this->TotalFrames = 0;
    this->DebugStatsCanvas = NULL;
}

void UIgnitionSceneCaptureComponent::OnStatsCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height) {
}

UTextureRenderTarget2D* UIgnitionSceneCaptureComponent::GetResult() const {
    return NULL;
}

void UIgnitionSceneCaptureComponent::Capture() {
}


