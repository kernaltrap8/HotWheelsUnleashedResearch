#pragma once
#include "CoreMinimal.h"
#include "ClientRaceComponent.h"
#include "ClientCareerTimeAttackRaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UClientCareerTimeAttackRaceComponent : public UClientRaceComponent {
    GENERATED_BODY()
public:
    UClientCareerTimeAttackRaceComponent(const FObjectInitializer& ObjectInitializer);

};

