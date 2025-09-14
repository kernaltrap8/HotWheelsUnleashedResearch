#include "IgnitionSceneCaptureActor.h"
#include "IgnitionSceneCaptureComponent.h"

AIgnitionSceneCaptureActor::AIgnitionSceneCaptureActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SceneCaptureComponent = CreateDefaultSubobject<UIgnitionSceneCaptureComponent>(TEXT("IgnitionSceneCapture"));
    this->SceneCaptureComponent->SetupAttachment(RootComponent);
}

void AIgnitionSceneCaptureActor::OnInterpToggle(bool bEnable) {
}


