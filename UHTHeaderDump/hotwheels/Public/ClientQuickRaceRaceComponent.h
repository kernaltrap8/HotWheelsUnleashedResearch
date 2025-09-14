#pragma once
#include "CoreMinimal.h"
#include "ClientRaceComponent.h"
#include "ClientQuickRaceRaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientQuickRaceRaceComponent : public UClientRaceComponent {
    GENERATED_BODY()
public:
    UClientQuickRaceRaceComponent(const FObjectInitializer& ObjectInitializer);

};

