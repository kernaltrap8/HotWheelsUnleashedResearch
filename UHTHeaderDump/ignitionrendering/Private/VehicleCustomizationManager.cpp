#include "VehicleCustomizationManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent

AVehicleCustomizationManager::AVehicleCustomizationManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DefaultSceneRoot"));
    this->CustomizableMaterials.AddDefaulted(2);
    this->CustomizationUv = 3;
    this->RenderTargetResolutionX = 2048;
    this->RenderTargetResolutionY = 2048;
    this->CompressRenderTarget = true;
    this->ForcedMaxResolution = -1;
    this->EnableBorderEnlargement = true;
    this->MappedAreaTarget = NULL;
    this->CurrentTarget = NULL;
    this->CurrentEnlargedTarget = NULL;
    this->bCustomSwapParameter = false;
    this->UnwrapMaterial = NULL;
    this->MappedAreasMaterial = NULL;
    this->EnlargeBordersMaterial = NULL;
    this->bSRGB = false;
}

void AVehicleCustomizationManager::ProjectMesh(UCanvas* Canvas, int32 Width, int32 Height) {
}

void AVehicleCustomizationManager::FlushActor(AActor* InActor) {
}

void AVehicleCustomizationManager::Flush(bool bCollectGarbage) {
}

void AVehicleCustomizationManager::EnlargeBorders(UCanvas* Canvas, int32 Width, int32 Height) {
}

void AVehicleCustomizationManager::DrawMappedArea(UCanvas* Canvas, int32 Width, int32 Height) {
}

void AVehicleCustomizationManager::CustomizeActor(AActor* Vehicle, UVehicleCustomizationAsset* CustomizationAsset) {
}


