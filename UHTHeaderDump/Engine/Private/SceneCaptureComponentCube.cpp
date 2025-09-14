#include "SceneCaptureComponentCube.h"

USceneCaptureComponentCube::USceneCaptureComponentCube(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->TextureTarget = NULL;
    this->bCaptureRotation = false;
    this->NumFacesPerFrame = 6;
    this->bAffectsReflections = false;
    this->ReflectionInfluenceRadius = 200.00f;
    this->ReflectionInfluenceFadeStart = 150.00f;
    this->TextureTargetLeft = NULL;
    this->TextureTargetRight = NULL;
    this->TextureTargetODS = NULL;
    this->IPD = 6.20f;
}

void USceneCaptureComponentCube::CaptureScene() {
}


