#include "IgnitionLandscapeRealtimeTrackGenComponent.h"

UIgnitionLandscapeRealtimeTrackGenComponent::UIgnitionLandscapeRealtimeTrackGenComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TrackBuildData = NULL;
    this->TrackItem = NULL;
    this->TrackPainterComponent = NULL;
    this->TrackGenPainter = NULL;
    this->TrackGenComponent = NULL;
    this->EditDataComponent = NULL;
    this->RuntimeEditComponent = NULL;
    this->TrackManager = NULL;
    this->DeformationManager = NULL;
    this->HeightmapRenderTarget = NULL;
    this->ScratchHeightmapRenderTarget = NULL;
    this->TrackSilhouetteRenderTarget = NULL;
    this->TrackOverlapRenderTarget = NULL;
    this->BaseLayersRenderTarget = NULL;
    this->AdditionalLayersPaintingRenderTarget = NULL;
    this->AdditionalLayersRenderTarget = NULL;
    this->FlowmapRenderTarget = NULL;
    this->HardnessRenderTarget = NULL;
    this->DeformationRenderTarget = NULL;
    this->DeformationTexture = NULL;
    this->HeightHardnessSkidRenderTarget = NULL;
    this->LayersForReadbackPassMaterial = NULL;
    this->LayersForReadbackPassMaterialInstanceDynamic = NULL;
    this->PackAdditionalLayersPassMaterial = NULL;
    this->PackAdditionalLayersPassMaterialInstanceDynamic = NULL;
    this->HardnessPassMaterial = NULL;
    this->HardnessPassMaterialInstanceDynamic = NULL;
    this->CustomRenderTarget = NULL;
    this->CustomPassMaterial = NULL;
    this->CustomPassMaterialInstanceDynamic = NULL;
    this->bAllowLandscapeUpdate = true;
    this->bUpdateEdit = false;
    this->bUpdateEditDirty = false;
    this->bContinuosPhysicsUpdate = true;
    this->bGenerateLandscapeTexturesMips = false;
    this->bUpdateLandscape = true;
}


