#include "RenderTargetToTextureHelper.h"

URenderTargetToTextureHelper::URenderTargetToTextureHelper() {
    this->IsRendering = false;
}

void URenderTargetToTextureHelper::RenderTargetToTexture(UTextureRenderTarget2D* TextureRenderTarget, const FRenderTargetToTextureCompleted& OnCompleted, const int32 skipFrame, const float Left, const float Top, const float Right, const float Bottom, const bool UseAlpha, const bool InvertAlpha, const FString& TextureName) {
}


