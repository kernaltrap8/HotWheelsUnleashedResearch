#include "IgnitionComposeTextureCommand.h"

UIgnitionComposeTextureCommand::UIgnitionComposeTextureCommand() {
    this->CompositingMaterial = NULL;
}

void UIgnitionComposeTextureCommand::OnCanvasRenderTargetUpdate(UCanvas* Canvas, int32 Width, int32 Height) {
}

void UIgnitionComposeTextureCommand::Initialize(FIgnitionCustomizationCommandParams InCustomizationCommandParams, FIgnitionRenderToTextureParameters InRenderToTextureParameters, FIgnitionComposeTextureParameters InCompositionParameters) {
}


