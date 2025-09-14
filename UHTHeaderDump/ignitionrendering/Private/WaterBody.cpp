#include "WaterBody.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=BoxComponent -FallbackName=BoxComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=StaticMeshComponent -FallbackName=StaticMeshComponent

AWaterBody::AWaterBody(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("WaterPlane"));
    this->ParticleRadiusWS = 60.00f;
    this->ParticleRadius = 12;
    this->WaveOscillationSpeed = 1.00f;
    this->bBackWavesEnabled = true;
    this->BackWaveExpansionAngle = 60.00f;
    this->bSideWavesEnabled = true;
    this->SideWaveExpansionAngle = 0.10f;
    this->WaveSpawningFrequency = 0.00f;
    this->Specular = 1.00f;
    this->BaseAlbedoVariation = NULL;
    this->BaseAlbedoVariationScale = 0.00f;
    this->BaseFillingNormal = NULL;
    this->MaxOpacity = 0.88f;
    this->OpacityFadeInLength = 100.00f;
    this->SimulationAreaFadeOut = 0.70f;
    this->SimAreaNormalStrength = 20.00f;
    this->SimAreaRainRippleStrength = 0.50f;
    this->NonSimAreaNormalStrength = 0.10f;
    this->NonSimAreaRainRippleStrength = 0.50f;
    this->NonSimAreaRainRippleSpeed = 0.50f;
    this->bOverridePlaneSizes = false;
    this->BodyRenderMesh = (UStaticMeshComponent*)RootComponent;
    this->BodyRenderMaterial = NULL;
    this->WaterVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("WaterVolume"));
    this->TickVolume = CreateDefaultSubobject<UBoxComponent>(TEXT("TickerVolume"));
}

void AWaterBody::OnTickingShouldEnd(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void AWaterBody::OnTickingShouldBegin(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}

void AWaterBody::OnComponentEndOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex) {
}

void AWaterBody::OnComponentBeginOverlap(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult) {
}


