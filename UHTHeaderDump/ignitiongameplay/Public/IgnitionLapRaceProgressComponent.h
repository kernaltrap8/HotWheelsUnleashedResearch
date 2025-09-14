#pragma once
#include "CoreMinimal.h"
#include "IgnitionRaceProgressComponent.h"
#include "IgnitionLapRaceProgressComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionLapRaceProgressComponent : public UIgnitionRaceProgressComponent {
    GENERATED_BODY()
public:
    UIgnitionLapRaceProgressComponent(const FObjectInitializer& ObjectInitializer);

protected:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 GetRaceNumLaps();
    
};

