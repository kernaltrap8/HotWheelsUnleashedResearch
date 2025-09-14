#include "IgnitionSplineBrushInfos.h"

UIgnitionSplineBrushInfos::UIgnitionSplineBrushInfos(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bSplineBrushEnabled = false;
    this->bRandomizeModelsOrder = false;
    this->bSnapDownToCollidable = false;
    this->bForceVertical = false;
    this->bInstancedDeformableMeshes = false;
    this->bMixedPlacingCorrelatedSpacing = false;
    this->bShowCapMeshes = true;
    this->DeformedStartMesh = NULL;
    this->DeformedEndMesh = NULL;
    this->StartMeshComponentPreview = NULL;
    this->EndCapMeshComponentPreview = NULL;
    this->bPhysicSimulated = false;
    this->bPhysicSimulated_Heuristic = false;
    this->bApplyLinkages = false;
    this->bUseSpacing = true;
    this->Spacing_InstancesNum = 5;
    this->Spacing_SplineInstanceSpacing = 0.00f;
    this->Spacing_SplineInstanceSpacing_StartCap = 0.00f;
    this->Spacing_SplineInstanceSpacing_EndCap = 0.00f;
    this->Custom_StartCap_Rotation = false;
    this->Custom_EndCap_Rotation = false;
    this->Spacing_InstanceSpacing = 200.00f;
    this->bAutoCreateFoliageType = false;
    this->MassSpringConfigAsset = NULL;
    this->LinkageMaterial = NULL;
}


