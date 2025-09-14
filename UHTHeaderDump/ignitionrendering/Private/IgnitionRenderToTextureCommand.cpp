#include "IgnitionRenderToTextureCommand.h"
#include "IgnitionTextureCustomizationWrapper.h"

UIgnitionRenderToTextureCommand::UIgnitionRenderToTextureCommand() {
    this->RenderTarget = NULL;
    this->CompressedRenderTarget = NULL;
    this->Output = CreateDefaultSubobject<UIgnitionTextureCustomizationWrapper>(TEXT("RenderToTexture_RenderTarget"));
}


