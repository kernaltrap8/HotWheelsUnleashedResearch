#pragma once
#include "CoreMinimal.h"
#include "IgnitionParticlesActivatorComponent.h"
#include "IgnitionSimpleParticlesActivatorComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionSimpleParticlesActivatorComponent : public UIgnitionParticlesActivatorComponent {
    GENERATED_BODY()
public:
    UIgnitionSimpleParticlesActivatorComponent(const FObjectInitializer& ObjectInitializer);

};

