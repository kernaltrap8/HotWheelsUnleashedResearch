#include "EnvironmentRendererActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneCaptureComponent2D -FallbackName=SceneCaptureComponent2D
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneCaptureComponentCube -FallbackName=SceneCaptureComponentCube
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AEnvironmentRendererActor::AEnvironmentRendererActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->AutoHideCurrentVehicleActors = true;
    this->FollowCameraTarget = true;
    this->AffectsReflections = true;
    this->CubemapCaptureLocationSocketName = TEXT("CUBEMAP_REFLECTION_SOCKET");
    this->MirrorsCaptureLocationSocketName = TEXT("MIRRORS_REFLECTION_SOCKET");
    this->NumFacesPerFrame = 1;
    this->SkyFaceRenderingOptimization = true;
    this->SkyFaceRenderingTimeout = 3.00f;
    this->SkyFaceRenderingDisableTag = TEXT("EnvCubeForceSkyRendering");
    this->ForceTerrainRendering = false;
    this->bUpdateAllFacesOnCameraCut = true;
    this->HalfUpdateFramerate = true;
    this->SkyBoxTextureParamName = TEXT("Cubemap");
    this->SkyBoxMesh = NULL;
    this->SkyBoxComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("SkyBox"));
    this->CaptureComponentCube = CreateDefaultSubobject<USceneCaptureComponentCube>(TEXT("SceneCaptureCube"));
    this->CaptureComponent2D = CreateDefaultSubobject<USceneCaptureComponent2D>(TEXT("SceneCapture2D"));
    this->CubemapRenderingEnabled = true;
    this->MirrorsRenderingEnabled = false;
    this->SkyBoxDynamicMaterial = NULL;
    this->SkyBoxCubemap = NULL;
    this->SkyLightComponent = NULL;
    this->CameraService = NULL;
    this->SkyFaceRenderTime = 0.00f;
    this->CameraCut = false;
    this->CaptureComponent2D->SetupAttachment(RootComponent);
    this->CaptureComponentCube->SetupAttachment(RootComponent);
    this->SkyBoxComponent->SetupAttachment(RootComponent);
}

void AEnvironmentRendererActor::SetMirrorsRenderingEnabled(bool bEnabled) {
}

void AEnvironmentRendererActor::SetCubemapRenderingEnabled(bool bEnabled) {
}

void AEnvironmentRendererActor::SetCockpitCameraMode(bool InCockpitCameraMode) {
}

void AEnvironmentRendererActor::OnViewTargetChanged(AActor* InTargetVehicle) {
}


