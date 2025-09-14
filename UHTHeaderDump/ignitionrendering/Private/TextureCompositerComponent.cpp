#include "TextureCompositerComponent.h"

UTextureCompositerComponent::UTextureCompositerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CurrentCompositerMaterial = NULL;
}

void UTextureCompositerComponent::DrawToCanvasUsingCompositerMaterial(UCanvas* Canvas, int32 Width, int32 Height) {
}


