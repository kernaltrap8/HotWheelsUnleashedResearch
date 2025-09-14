#include "PerformanceQualitySettings.h"

FPerformanceQualitySettings::FPerformanceQualitySettings() {
    this->Blendables_Enabled = false;
    this->Blendables_TimeThreshold_Slow = 0.00f;
    this->Blendables_TimeThreshold_Fast = 0.00f;
    this->Blendables_Speed = 0.00f;
    this->AmbientOcclusion_Enabled = false;
    this->AmbientOcclusion_TimeThreshold_Slow = 0.00f;
    this->AmbientOcclusion_IntensityScale_Speed = 0.00f;
    this->AmbientOcclusion_RadiusScale_Speed = 0.00f;
    this->Shadows_Enabled = false;
    this->Shadows_TimeThreshold_Slow = 0.00f;
    this->Shadows_DistanceScale_Speed = 0.00f;
    this->Shadows_DistanceScale_Min = 0.00f;
    this->Shadows_NearCascades_Speed = 0.00f;
    this->Shadows_NearCascades_Min = 0;
    this->Shadows_FarCascades_Speed = 0.00f;
    this->Shadows_FarCascades_Min = 0;
    this->SkeletalMesh_LodBias_Enabled = false;
    this->SkeletalMesh_LodBias_TimeThreshold_Slow = 0.00f;
    this->SkeletalMesh_LodBias_TimeThreshold_Fast = 0.00f;
    this->SkeletalMesh_LodBias_Max = 0.00f;
    this->SkeletalMesh_LodBias_Min = 0.00f;
    this->SkeletalMesh_LodBias_Speed = 0.00f;
    this->StaticMesh_LodBias_Enabled = false;
    this->StaticMesh_LodBias_TimeThreshold_Slow = 0.00f;
    this->StaticMesh_LodBias_TimeThreshold_Fast = 0.00f;
    this->StaticMesh_LodBias_Max = 0.00f;
    this->StaticMesh_LodBias_Min = 0.00f;
    this->StaticMesh_LodBias_Speed = 0.00f;
    this->Landscape_LodBias_Enabled = false;
    this->Landscape_LodBias_TimeThreshold_Slow = 0.00f;
    this->Landscape_LodBias_TimeThreshold_Fast = 0.00f;
    this->Landscape_LodBias_Max = 0.00f;
    this->Landscape_LodBias_Min = 0.00f;
    this->Landscape_LodBias_Speed = 0.00f;
    this->Mipmaps_LodBias_Enabled = false;
    this->Mipmaps_LodBias_TimeThreshold_Slow = 0.00f;
    this->Mipmaps_LodBias_TimeThreshold_Fast = 0.00f;
    this->Mipmaps_LodBias_Max = 0.00f;
    this->Mipmaps_LodBias_Min = 0.00f;
    this->Mipmaps_LodBias_Speed = 0.00f;
    this->Particles_Enabled = false;
    this->Particles_TimeThreshold_Slow = 0.00f;
    this->Particles_LodBias_Speed = 0.00f;
    this->Particles_LodBias_Max = 0.00f;
    this->Particles_SpawnScale_Speed = 0.00f;
    this->Particles_SpawnScale_Min = 0.00f;
    this->Decals_Enabled = false;
    this->Decals_TimeThreshold_Slow = 0.00f;
    this->Decals_ScreenSizeScale_Speed = 0.00f;
    this->Decals_ScreenSizeScale_Min = 0.00f;
}

