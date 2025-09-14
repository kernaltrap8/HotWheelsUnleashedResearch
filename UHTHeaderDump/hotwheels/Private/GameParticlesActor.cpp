#include "GameParticlesActor.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionActivableLifeTimeComponent -FallbackName=IgnitionActivableLifeTimeComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionActivablesParticlesActivatorComponent -FallbackName=IgnitionActivablesParticlesActivatorComponent
#include "ParticlesLightControllerComponent.h"

AGameParticlesActor::AGameParticlesActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ParticlesLightControllerComponent = CreateDefaultSubobject<UParticlesLightControllerComponent>(TEXT("ParticlesLightController"));
    this->ActivatorComponent = CreateDefaultSubobject<UIgnitionActivablesParticlesActivatorComponent>(TEXT("ActivatorComponent"));
    this->LifeTimeComponent = CreateDefaultSubobject<UIgnitionActivableLifeTimeComponent>(TEXT("LifeTimeComponent"));
}

void AGameParticlesActor::DeactivateParticlesBP_Implementation() {
}

void AGameParticlesActor::ActivateParticlesBP_Implementation() {
}


