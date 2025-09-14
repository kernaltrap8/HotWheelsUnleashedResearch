#include "SkidManagerActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

ASkidManagerActor::ASkidManagerActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->SkidLifeSpan = 20.00f;
    this->SkidWhenWheelSlips = true;
    this->SlipThreshold = 0.50f;
    this->SkidOnWheelPressure = false;
    this->PressureThreshold = 0.50f;
    this->SkidCurvatureThreshold = 0.17f;
    this->SkidUVTilingParameterName = TEXT("SkidUVTiling");
    this->SkidAlphaParameterName = TEXT("SkidAlpha");
    this->SkidAlbedoTextureParameterName = TEXT("AlbedoTexture");
    this->TickDistributionTickNumber = 1;
}

void ASkidManagerActor::ResetSkids() {
}


