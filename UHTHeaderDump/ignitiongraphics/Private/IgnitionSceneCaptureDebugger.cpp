#include "IgnitionSceneCaptureDebugger.h"

AIgnitionSceneCaptureDebugger::AIgnitionSceneCaptureDebugger(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CaptureTimestamp = 0.00f;
    this->ReplayController = NULL;
}

void AIgnitionSceneCaptureDebugger::OnFinished(UIgnitionSceneCaptureComponent* InSender) {
}

void AIgnitionSceneCaptureDebugger::OnCapture(UIgnitionSceneCaptureComponent* InSender) {
}

void AIgnitionSceneCaptureDebugger::Capture() {
}


