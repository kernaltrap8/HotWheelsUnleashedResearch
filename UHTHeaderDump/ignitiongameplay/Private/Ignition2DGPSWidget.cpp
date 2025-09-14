#include "Ignition2DGPSWidget.h"

UIgnition2DGPSWidget::UIgnition2DGPSWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->MapHUDUseVectorMesh = true;
    this->bUseAdditionalCanvasForAdditionalActor = false;
    this->ActorMaxPixelDistanceFromCenter = 128.00f;
    this->CanvasRenderTarget = NULL;
    this->AdditionalCanvasRenderTarget = NULL;
    this->TrackMapBlendMaterial = NULL;
    this->TrackMapRasterMaterial = NULL;
    this->MapMaterialInstance = NULL;
    this->TrackMapBlendMaterialInstance = NULL;
    this->TrackMapRasterMaterialInstance = NULL;
    this->TrackBorderReferenceWidth = 10.00f;
    this->MainTextureScale = 1.00f;
    this->bDynamicZoomingActive = false;
    this->MinRelativeZoom = 0.50f;
    this->MaxDeltaRelativeZoom = 0.01f;
    this->ReferenceMaxVehicleSpeedKMH = 300.00f;
}

bool UIgnition2DGPSWidget::RemoveActorToDraw(AActor* Actor) {
    return false;
}

void UIgnition2DGPSWidget::OnCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height) {
}

void UIgnition2DGPSWidget::OnAdditionalCanvasUpdate(UCanvas* Canvas, int32 Width, int32 Height) {
}

void UIgnition2DGPSWidget::InitializeMinimap(FMapAssetCustomization& MainTextureAssetPtr, FMapAssetCustomization& BackgroundAssetPtr, UMaterialInstanceDynamic* MapMaterial) {
}

void UIgnition2DGPSWidget::AdditionalBackgroundAssets(TArray<FMapAssetCustomization>& NewAdditionalBackgroundAssets) {
}

void UIgnition2DGPSWidget::AddActorToDraw(const FName& Name, AActor* Actor, UTexture2D* Texture, const FVector2D WorldSize, FLinearColor Colour, float Scale, bool bResizeOnZoom, TEnumAsByte<EBlendMode> BlendMode, bool TextureRotationInvariant, int32 DrawPriority, bool bClampActorOffset) {
}


