#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Object -FallbackName=Object
#include "RenderTargetToTextureCompletedDelegate.h"
#include "RenderTargetToTextureHelper.generated.h"

class UTextureRenderTarget2D;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API URenderTargetToTextureHelper : public UObject {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsRendering;
    
public:
    URenderTargetToTextureHelper();

    UFUNCTION(BlueprintCallable)
    void RenderTargetToTexture(UTextureRenderTarget2D* TextureRenderTarget, const FRenderTargetToTextureCompleted& OnCompleted, const int32 skipFrame, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const FString& TextureName);
    
};

