#include "WaveComponent.h"

UWaveComponent::UWaveComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DistributedTickGroup = TEXT("Wave");
    this->Amplitude = NULL;
    this->Frequency = NULL;
    this->Scale = NULL;
    this->FadeDistance = 10000.00f;
    this->m_WaveTime = 0.00f;
    this->m_WaveAmplitude = 0.00f;
    this->m_WaveFrequency = 0.00f;
    this->m_WaveScale = 0.00f;
}

void UWaveComponent::SetMaterial(UMaterialInstanceDynamic* Material) {
}


