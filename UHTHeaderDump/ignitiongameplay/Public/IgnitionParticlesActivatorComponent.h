#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
#include "IgnitionParticlesActivator.h"
#include "IgnitionParticlesActivatorComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionParticlesActivatorComponent : public UActorComponent, public IIgnitionParticlesActivator {
    GENERATED_BODY()
public:
    UIgnitionParticlesActivatorComponent(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

