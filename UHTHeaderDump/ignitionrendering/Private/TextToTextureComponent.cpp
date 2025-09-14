#include "TextToTextureComponent.h"
#include "IgnitionTexture2DPool.h"

UTextToTextureComponent::UTextToTextureComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TextureManipulatorManager = NULL;
    this->RenderTargetPool = CreateDefaultSubobject<UIgnitionTexture2DPool>(TEXT("RTPool"));
    this->CurrentRenderTarget = NULL;
}

void UTextToTextureComponent::TextToTextureDelegate(UCanvas* InCanvas, int32 InWidht, int32 InHeight) {
}


