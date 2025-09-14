#include "RainSimulationComponent.h"

URainSimulationComponent::URainSimulationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoActivate = true;
    this->TuningAsset = NULL;
    this->Behaviour = NULL;
    this->TargetResolutionX = 640;
    this->TargetResolutionY = 360;
    this->SafeAreaSize = 0.00f;
    this->WaterDropsSupportEnabled = true;
    this->WaterDropsHeightRT = NULL;
    this->WaterDropsTrailsRT = NULL;
    this->WaterDropsMetaballRT = NULL;
    this->WaterDropsNormalRT = NULL;
    this->WaterDropsBlurRT = NULL;
    this->WaterDropsHeightMat = NULL;
    this->WaterDropsTrailsMat = NULL;
    this->WaterDropsMetaballMat = NULL;
    this->WaterDropsNormalMat = NULL;
    this->WaterDropsNormalBlurMat = NULL;
    this->WaterDropsHeightDynMat = NULL;
    this->WaterDropsTrailsMatDynMat = NULL;
    this->WaterDropsMetaballDynMat = NULL;
    this->WaterDropsNormalDynMat = NULL;
    this->WaterDropsNormalBlurDynMat = NULL;
    this->SlowDownChance = 0.00f;
    this->SlowDownSpeedMultiplier = 0.00f;
    this->SlowDownDuration = 0.00f;
    this->VehicleRadialSpeedFactor = 0.00f;
    this->Scatter = 0.00f;
    this->ScatterChance = 0.00f;
    this->ShrinkingChance = 0.00f;
    this->ShrinkingSpeed = 0.00f;
    this->MinFriction = 0.00f;
    this->MaxFriction = 0.00f;
    this->MinHigherFriction = 0.00f;
    this->MaxHigherFriction = 0.00f;
    this->Gravity = 0.00f;
    this->SafeAreaShrinkingSpeed = 0.00f;
    this->SafeAreaSpeedSlowDown = 0.00f;
    this->ExternalForceMultiplier = 0.00f;
    this->RadialSpeedMultiplier = 0.00f;
    this->MaxSpeed = 0.00f;
    this->KillRadius = 0.00f;
    this->RefractionValue = 0.00f;
    this->TrailDuration = 0.00f;
    this->DropNormalStrength = 0.00f;
    this->TrailNormalStrength = 0.00f;
    this->MetaballRadius = 0.00f;
    this->MetaballThreshold = 0.00f;
    this->DropSpawnFrequency = 0.00f;
    this->RainDropsSpawningDuration = 0.00f;
    this->RainDropsMinRadius = 0.00f;
    this->RainDropsMaxRadius = 0.00f;
    this->RadialDistribution = false;
    this->RadialDistributionPower = 0.00f;
    this->RadialDistributionMinRadius = 0.00f;
    this->RadialDistributionMaxRadius = 0.00f;
    this->RadialDistributionMinAngle = 0.00f;
    this->RadialDistributionMaxAngle = 0.00f;
    this->MoveablePercentage = 0.00f;
    this->HigherFrictionPercentage = 0.00f;
    this->NumMaxSubRainDrops = 0;
    this->SubDropMaxDistance = 0.00f;
    this->MiniDropsRadius = 0.00f;
    this->MiniDropsSpawnFrequency = 0.00f;
    this->SplashDropSpawnFrequency = 0.00f;
    this->SplashDropMinRadius = 0.00f;
    this->SplashDropMaxRadius = 0.00f;
    this->DustSupportEnabled = true;
    this->DustRT = NULL;
    this->DustMat = NULL;
    this->DustDynMat = NULL;
    this->DustAccumulationSpeed = 0.00f;
    this->MaxDust = 0.00f;
    this->DustWaterDropCleanMultiplier = 0.00f;
    this->MudSupportEnabled = true;
    this->MudRT = NULL;
    this->MudModulationMat = NULL;
    this->MudModulationDynMat = NULL;
    this->MudSpawnFrequency = 0.00f;
    this->RandomMudMinRadius = 0.00f;
    this->RandomMudMaxRadius = 0.00f;
    this->MudDuration = 0.00f;
    this->MudWaterDropCleanMultiplier = 0.00f;
    this->bUseDirtManagerMudColor = true;
    this->DirtManagerMudParameterName = TEXT("FineDirt_color");
    this->WiperSupportEnabled = true;
    this->WiperEnabled = false;
    this->WiperCaptureChance = 0.00f;
    this->WipersMaskRT = NULL;
    this->PostProcessMaterialPass1 = NULL;
    this->PostProcessMaterialPass2 = NULL;
    this->PostProcessComponent = NULL;
    this->PostProcessPass1DynMat = NULL;
    this->PostProcessPass2DynMat = NULL;
    this->PostProcessBlurRadius = 0.00f;
    this->PostProcessDofRadius = 0.00f;
    this->PostProcessDofIntensityOnDrops = 0.00f;
    this->PostProcessDofIntensityOnTrails = 0.00f;
    this->DirtMaskSupportEnabled = true;
    this->DirtMaskRT = NULL;
    this->DirtMaskBlendingMat = NULL;
    this->DirtMaskBlendingDynMat = NULL;
    this->PostProcessDirtMaskBackground = NULL;
    this->PostProcessDirtMaskBackup = NULL;
    this->PostProcessDirtMaskOverrideBackup = false;
    this->MudTransparentAlphaThreshold = 0.00f;
    this->DirtMaskOriginalMultiplier = 0.00f;
    this->DirtMaskMudMultiplier = 0.00f;
    this->DirtMaskDustMultiplier = 0.00f;
    this->DirtMaskDropsMultiplier = 0.00f;
    this->TearOffDuration = 0.00f;
    this->TearOffRemainingTime = -1.00f;
    this->WaterDropsRenderingDisabledTimeout = 1.00f;
    this->WipersRenderingDisabledTimeout = 1.00f;
    this->DirtMaskRenderingDisabledTimeout = 1.00f;
    this->MudRenderingDisabledTimeout = 1.00f;
    this->DustRenderingDisabledTimeout = 1.00f;
    this->Controller = NULL;
    this->WeatherActor = NULL;
}

void URainSimulationComponent::UpdateWipersRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateWaterDropsTrailsRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateWaterDropsNormalRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateWaterDropsMetaballRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateWaterDropsHeightRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateWaterDropsBlurRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateMudRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateDustRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::UpdateDirtMaskRT(UCanvas* Canvas, int32 Width, int32 Height) {
}

void URainSimulationComponent::TearOff() {
}

void URainSimulationComponent::SetSuspensionMode(bool SuspendEmission) {
}

void URainSimulationComponent::SetRainDropsSuspensionMode(bool InEnabled) {
}

void URainSimulationComponent::SetPostProcessMode(bool PostProcessEnable, bool ResetSimulation) {
}

void URainSimulationComponent::SetFreezeRainDrops(bool InEnabled) {
}

void URainSimulationComponent::ResetState() {
}

void URainSimulationComponent::RemoveBlendablePostProcess() {
}

bool URainSimulationComponent::GetPostProcessMode() const {
    return false;
}

void URainSimulationComponent::AddBlendablePostProcess() {
}


