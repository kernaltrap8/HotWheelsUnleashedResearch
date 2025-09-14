#include "MirrorsRendererActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneCaptureComponent2D -FallbackName=SceneCaptureComponent2D

AMirrorsRendererActor::AMirrorsRendererActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("MirrorsCaptureComponent"));
    this->RenderTarget = NULL;
    this->FollowSteerAngle = true;
    this->HalfFrequencyUpdate = false;
    this->FakeSkySphereComponent = NULL;
    this->SceneCaptureComponent = (USceneCaptureComponent2D*)RootComponent;
    this->SkyLightComponent = NULL;
    this->FakeSkyDynamicMaterial = NULL;
    this->FakeCubemap = NULL;
    this->CameraService = NULL;
    this->WeatherActor = NULL;
}

void AMirrorsRendererActor::OnViewTargetChanged(AActor* InTargetVehicle) {
}


