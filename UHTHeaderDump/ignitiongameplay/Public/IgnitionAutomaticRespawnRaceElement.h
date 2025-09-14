#pragma once
#include "CoreMinimal.h"
#include "IgnitionAutomaticRespawnComponent.h"
#include "IgnitionAutomaticRespawnRaceElement.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionAutomaticRespawnRaceElement : public UIgnitionAutomaticRespawnComponent {
    GENERATED_BODY()
public:
    UIgnitionAutomaticRespawnRaceElement(const FObjectInitializer& ObjectInitializer);

};

