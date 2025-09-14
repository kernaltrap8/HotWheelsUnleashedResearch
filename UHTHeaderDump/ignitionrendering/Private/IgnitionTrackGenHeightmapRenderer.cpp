#include "IgnitionTrackGenHeightmapRenderer.h"

FIgnitionTrackGenHeightmapRenderer::FIgnitionTrackGenHeightmapRenderer() {
    this->ModuleHeightmapMaterial = NULL;
    this->DefaultWhiteMask = NULL;
    this->TrackOverlapPassMaterial = NULL;
    this->TrackPassMaterial = NULL;
    this->NormalPassMaterial = NULL;
    this->BaseHeightmap = NULL;
    this->HeightmapComposeMaterial = NULL;
    this->HeightmapRenderTarget = NULL;
    this->ScratchHeightmapRenderTarget = NULL;
    this->TrackOverlapRenderTarget = NULL;
    this->ModuleHeightmapMaterialInstanceDynamic = NULL;
    this->TrackOverlapPassMaterialInstanceDynamic = NULL;
    this->TrackPassMaterialInstanceDynamic = NULL;
    this->NormalPassMaterialInstanceDynamic = NULL;
    this->HeightmapComposeMaterialInstanceDynamic = NULL;
}

