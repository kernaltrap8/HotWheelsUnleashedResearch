#pragma once
#include "CoreMinimal.h"
#include "IgnitionRaceElementPublisherComponent.h"
#include "IgnitionCompetitorsRaceElementPublisherComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UIgnitionCompetitorsRaceElementPublisherComponent : public UIgnitionRaceElementPublisherComponent {
    GENERATED_BODY()
public:
    UIgnitionCompetitorsRaceElementPublisherComponent(const FObjectInitializer& ObjectInitializer);

};

