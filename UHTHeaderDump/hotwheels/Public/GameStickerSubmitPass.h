#pragma once
#include "CoreMinimal.h"
#include "GameBaseSubmitPass.h"
#include "GameStickerSubmitPass.generated.h"

class UCanvas;
class UCanvasRenderTarget2D;
class UMaterialInstanceDynamic;
class UTexture;

UCLASS(Blueprintable)
class HOTWHEELS_API UGameStickerSubmitPass : public UGameBaseSubmitPass {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* InvertAlphaMID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTexture* OutputStickerTexture;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* ForcedPreviewRT;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UCanvasRenderTarget2D* ForcedFinalPreviewRT;
    
public:
    UGameStickerSubmitPass();

private:
    UFUNCTION(BlueprintCallable)
    void RenderInvertAlpha(UCanvas* InCanvas, int32 InWidth, int32 InHeight);
    
};

