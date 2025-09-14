#include "GameStickerSubmitPass.h"

UGameStickerSubmitPass::UGameStickerSubmitPass() {
    this->InvertAlphaMID = NULL;
    this->OutputStickerTexture = NULL;
    this->ForcedPreviewRT = NULL;
    this->ForcedFinalPreviewRT = NULL;
}

void UGameStickerSubmitPass::RenderInvertAlpha(UCanvas* InCanvas, int32 InWidth, int32 InHeight) {
}


