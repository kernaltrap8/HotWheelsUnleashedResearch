#pragma once
#include "CoreMinimal.h"
#include "ServerRaceComponent.h"
#include "ServerTimeAttackRaceComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UServerTimeAttackRaceComponent : public UServerRaceComponent {
    GENERATED_BODY()
public:
    UServerTimeAttackRaceComponent(const FObjectInitializer& ObjectInitializer);

};

