#include "Ignition2DGPSActorToDisplay.h"

FIgnition2DGPSActorToDisplay::FIgnition2DGPSActorToDisplay() {
    this->Texture = NULL;
    this->TextureScale = 0.00f;
    this->TextureRotationInvariant = false;
    this->DrawPriority = 0;
    this->ResizeOnZoom = false;
    this->BlendMode = BLEND_Opaque;
    this->bClampActorOffset = false;
}

