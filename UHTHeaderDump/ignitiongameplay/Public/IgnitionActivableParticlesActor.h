#pragma once
#include "CoreMinimal.h"
#include "IgnitionActivable.h"
#include "IgnitionParticlesActor.h"
#include "IgnitionActivableParticlesActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API AIgnitionActivableParticlesActor : public AIgnitionParticlesActor, public IIgnitionActivable {
    GENERATED_BODY()
public:
    AIgnitionActivableParticlesActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

