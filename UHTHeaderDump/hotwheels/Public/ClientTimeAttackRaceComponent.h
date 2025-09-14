#pragma once
#include "CoreMinimal.h"
#include "ClientRaceComponent.h"
#include "ClientTimeAttackRaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientTimeAttackRaceComponent : public UClientRaceComponent {
    GENERATED_BODY()
public:
    UClientTimeAttackRaceComponent(const FObjectInitializer& ObjectInitializer);

};

