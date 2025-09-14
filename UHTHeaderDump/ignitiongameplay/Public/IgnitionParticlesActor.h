#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "IgnitionParticlesActivator.h"
#include "IgnitionParticlesActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionParticlesActor : public AActor, public IIgnitionParticlesActivator {
    GENERATED_BODY()
public:
    AIgnitionParticlesActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

