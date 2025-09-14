#include "IgnitionLandscapeTrackGenComponent.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TargetPoint -FallbackName=TargetPoint

UIgnitionLandscapeTrackGenComponent::UIgnitionLandscapeTrackGenComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bHideModulesAfterGeneration = false;
    this->TerrainData = NULL;
    this->bTrackMapIncludeStartingGrid = true;
    this->SamplingStep = 25.00f;
    this->TrackMapFadeDistance = 50.00f;
    this->TrackMapSideOffset = 200.00f;
    this->TrackWidthExtension = 0.00f;
    this->TrackBorderSize = 250.00f;
    this->TrackBorderFillPercentage = 0.35f;
    this->HardnessOnTrackDefault = 0.30f;
    this->HardnessOutTrackDefault = 0.85f;
    this->HardnessOnCurve = 0.15f;
    this->HardnessOnSand = 0.05f;
    this->HardnessNoiseIntensity = 0.50f;
    this->SpecialModulePaintFadeDistance = 400.00f;
    this->SandPaintFadeDistance = 600.00f;
    this->EndFadeDistance = 250.00f;
    this->TrackMapStep = 12.50f;
    this->TrackItemBorder = 50.00f;
    this->bTrackMapRequiresTrackInfo = false;
    this->bCompressTrackMap = true;
    this->TrackBuildData = NULL;
    this->FlowMapResolutionScale = 0.25f;
    this->TrackItem = NULL;
    this->TrackMap_Target = NULL;
    this->TrackMap_Material = NULL;
    this->TrackMap_MaterialDynamic = NULL;
    this->FlowMapPass_Target = NULL;
    this->BaseLayersPass_Target = NULL;
    this->AdditionalLayersPass_Target = NULL;
    this->BaseHeightmap = NULL;
    this->BaseWeightmap = NULL;
    this->PhysicsData = NULL;
    this->PainterClass = NULL;
    this->FinishLineActorClass = ATargetPoint::StaticClass();
    this->CheckPointActorClass = ATargetPoint::StaticClass();
    this->SplineChildActorsTags.AddDefaulted(3);
    this->WeightmapsLayerAllocations.AddDefaulted(8);
}

void UIgnitionLandscapeTrackGenComponent::GenerateTrackGenSpline() {
}


