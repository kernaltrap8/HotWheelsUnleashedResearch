#include "WaterManager.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=SceneComponent -FallbackName=SceneComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionLandscapeDataComponent -FallbackName=IgnitionLandscapeDataComponent
#include "WaveParticleSimulationComponent.h"

AWaterManager::AWaterManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
    this->SimulationEnabled = true;
    this->AmplitudeDamping = 0.00f;
    this->ReflectionAmplitudeDamping = 0.85f;
    this->KillThreshold = 0.00f;
    this->SplitStopFactor = 0.00f;
    this->IdleSplitting = false;
    this->IdleSplittingInterval = 0.50f;
    this->InteractionSpawnFrequency = 0.00f;
    this->MinInteractorSpeed = 10.00f;
    this->MaxInteractorSpeed = 2000.00f;
    this->MaxInteractorRotationAmount = 3.00f;
    this->InitialWaveAge = 0.00f;
    this->bDebugEnableContactPointsAsObstacle = true;
    this->DemoTargetVehicle = NULL;
    this->DemoDisplacement = 150.00f;
    this->bDemoDisplacementInBackward = false;
    this->DemoDeltaTime = 0.10f;
    this->bDemoContinuousSpawn = false;
    this->bEnableSimulationTimeout = true;
    this->SimulationTimeoutTimer = 1.00f;
    this->IsSimulationNeededTimer = 0.00f;
    this->WaveParticles_R_RT = NULL;
    this->WaveParticles_G_RT = NULL;
    this->WaveParticles_B_RT = NULL;
    this->WaveParticles_A_RT = NULL;
    this->WaveParticles_HBlurResult_RT = NULL;
    this->OscillationHF1_RT = NULL;
    this->OscillationHF2_RT = NULL;
    this->OscillationHF0_RT = NULL;
    this->Obstacles_RT = NULL;
    this->WaveParticles_BlurResult_RT = NULL;
    this->WaterRenderDataMaterial = NULL;
    this->LandscapeDataComponent = CreateDefaultSubobject<UIgnitionLandscapeDataComponent>(TEXT("LandscapeData"));
    this->WaveParticlesComponent = CreateDefaultSubobject<UWaveParticleSimulationComponent>(TEXT("WaveParticlesComponent"));
}

void AWaterManager::DemoLinearWave() {
}


