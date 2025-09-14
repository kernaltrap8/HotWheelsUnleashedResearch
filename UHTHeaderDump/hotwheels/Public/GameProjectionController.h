#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=EPipelineExecResult -FallbackName=EPipelineExecResult
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionrendering -ObjectName=ProjectionController -FallbackName=ProjectionController
#include "GameProjectionController.generated.h"

class AProjectionPlaneActor;
class AProjectionRulesManager;
class UCanvasRenderTarget2D;
class UGameConversionPass;
class UGameEditorSubmitPass;
class UGameFlashingSubmitPass;
class UGameLayersPbrSubmitPass;
class UGameStickerSubmitPass;
class UProjectionConfig;
class UProjectionPipeline;

UCLASS(Blueprintable)
class HOTWHEELS_API AGameProjectionController : public AProjectionController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionConfig* ProjectionConfigDataAsset;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionRulesManager* ProjectionRulesManager;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameEditorSubmitPass* SubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameLayersPbrSubmitPass* LayersPbrSubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameFlashingSubmitPass* SubmitFlashingPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionPipeline* FlashingPipeline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionPipeline* PreviewPipeline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameConversionPass* PreviewConversionPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameStickerSubmitPass* SubmitPreviewPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UProjectionPipeline* StickerPipeline;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameConversionPass* StickerConversionPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGameStickerSubmitPass* StickerSubmitPass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* PreviewRT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* PreviewFinalRT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionPlaneActor* PreviewPlane;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AProjectionPlaneActor* SpawnedProjectionPlaneSticker;
    
public:
    AGameProjectionController(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void ProjectionPipelineExecuted(const EPipelineExecResult InResult);
    
};

