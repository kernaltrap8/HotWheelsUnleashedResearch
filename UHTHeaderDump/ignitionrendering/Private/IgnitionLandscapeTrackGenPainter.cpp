#include "IgnitionLandscapeTrackGenPainter.h"

UIgnitionLandscapeTrackGenPainter::UIgnitionLandscapeTrackGenPainter() {
    this->FlowMapPass_Target = NULL;
    this->BaseLayersPass_Target = NULL;
    this->AdditionalLayersPass_Target = NULL;
    this->TrackSilhouettePass_Target = NULL;
    this->TrackOverlapPass_Target = NULL;
    this->HardnessPass_Target = NULL;
    this->DeformationPass_Target = NULL;
    this->Deformation_Texture = NULL;
}

void UIgnitionLandscapeTrackGenPainter::UninitializeBP_Implementation() {
}

void UIgnitionLandscapeTrackGenPainter::ResolveTarget(UTextureRenderTarget2D* InRenderTarget) {
}

void UIgnitionLandscapeTrackGenPainter::RenderPaintingBP_Implementation() {
}

bool UIgnitionLandscapeTrackGenPainter::MustRenderTrackSilhouette() const {
    return false;
}

bool UIgnitionLandscapeTrackGenPainter::MustRenderTrackOverlap() const {
    return false;
}

void UIgnitionLandscapeTrackGenPainter::InitializeBP_Implementation() {
}

FLinearColor UIgnitionLandscapeTrackGenPainter::GetTrackSplineUVValue() const {
    return FLinearColor{};
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetTrackSilhouettePassTarget() const {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetTrackOverlapPassTarget() const {
    return NULL;
}

FIntPoint UIgnitionLandscapeTrackGenPainter::GetLandscapeSize() const {
    return FIntPoint{};
}

UTexture* UIgnitionLandscapeTrackGenPainter::GetHeightmapTexture() const {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetHardnessPassTarget() const {
    return NULL;
}

FIntPoint UIgnitionLandscapeTrackGenPainter::GetFlowMapSize() const {
    return FIntPoint{};
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetFlowMapPassTarget() const {
    return NULL;
}

UTexture2D* UIgnitionLandscapeTrackGenPainter::GetDeformationTexture() const {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetDeformationPassTarget() const {
    return NULL;
}

UTexture* UIgnitionLandscapeTrackGenPainter::GetBaseWeightmapTexture() const {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetBaseLayersPassTarget() const {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::GetAdditionalLayersPassTarget() const {
    return NULL;
}

void UIgnitionLandscapeTrackGenPainter::DrawTrackPassRef(UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::DrawTrackPass(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::DrawTrack(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic* InDynamicMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::DrawTilePassRef(UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::DrawTilePass(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::DrawTile(UCanvasRenderTarget2D* InRenderTarget, UMaterialInstanceDynamic* InDynamicMaterial) {
}

void UIgnitionLandscapeTrackGenPainter::CopyTextureToRenderTarget(UCanvasRenderTarget2D* InRenderTarget, UTexture* InTexture) {
}

void UIgnitionLandscapeTrackGenPainter::ClearRenderTarget(UCanvasRenderTarget2D* InRenderTarget, const FLinearColor& InClearColor) {
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::AcquireTrackSilhouettePassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize) {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::AcquireTrackOverlapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize) {
    return NULL;
}

void UIgnitionLandscapeTrackGenPainter::AcquireRenderTarget(UCanvasRenderTarget2D*& InRenderTarget, const FName& InTargetName, FIntPoint InTargetSize, TEnumAsByte<ETextureRenderTargetFormat> Format, bool bOptimizeForCPUAccess) {
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::AcquireFlowMapPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize) {
    return NULL;
}

void UIgnitionLandscapeTrackGenPainter::AcquireDynamicMaterial(UMaterialInstanceDynamic*& InDynamicMaterial, UMaterialInterface* InSourceMaterial) {
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::AcquireBaseLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize) {
    return NULL;
}

UCanvasRenderTarget2D* UIgnitionLandscapeTrackGenPainter::AcquireAdditionalLayersPassRenderTarget(const FName& InTargetName, FIntPoint InTargetSize) {
    return NULL;
}


