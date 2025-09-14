#include "LandscapeDeformationManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionLandscapeDataComponent -FallbackName=IgnitionLandscapeDataComponent

ALandscapeDeformationManager::ALandscapeDeformationManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsEnabled = true;
    this->IsEnabledConfig = true;
    this->IsEnabledExtraBuffer = false;
    this->GameMaxDeformation = 1.00f;
    this->ActualMaxDeformation = 1.00f;
    this->ActualBaseGfxDisplace = 0.00f;
    this->ActualMaxGfxDisplace = 0.00f;
    this->ActualGfxFading = 0.00f;
    this->SkidWidth = 25.00f;
    this->LandscapeDataComp = CreateDefaultSubobject<UIgnitionLandscapeDataComponent>(TEXT("LandscapeData"));
    this->bIsRuntimeEnabled = true;
    this->bReady = false;
    this->bInitialized = false;
    this->bRenderEnabled = false;
    this->bPhysicsEnabled = false;
    this->bIsReadyForComponents = false;
    this->TextureTarget = NULL;
    this->MaterialParamsCollection = NULL;
    this->WetMode = false;
    this->WetLevel = 0.00f;
    this->Wet_GfxDisplaceMul = 1.25f;
    this->Wet_GfxFadingMulTmp = 1.15f;
    this->Wet_MaxDeformMulTmp = 1.00f;
    this->Wet_GfxSkidMerging = 0.75f;
    this->SmoothTimeStep = 0.50f;
    this->SmoothReposeAngle = 25.00f;
    this->SmoothDiffusion = 1.00f;
    this->bIgnoreHardness = false;
    this->bIgnoreDisplaceSkids = false;
    this->DEBUG_HeighfieldBase = NULL;
    this->DEBUG_HeightfieldDeformed = NULL;
    this->DEBUG_PhxDelta = NULL;
    this->DEBUG_GfxDelta = NULL;
}

void ALandscapeDeformationManager::UpdateLandscapeData() {
}

void ALandscapeDeformationManager::ResetDeformations(bool bInEnsureCompletionEveryFrame) {
}


bool ALandscapeDeformationManager::Initialize() {
    return false;
}

void ALandscapeDeformationManager::ApplySmoothPass() {
}


