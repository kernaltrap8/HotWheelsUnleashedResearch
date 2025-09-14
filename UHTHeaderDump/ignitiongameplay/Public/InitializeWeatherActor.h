#pragma once
#include "CoreMinimal.h"
#include "CompetitionReplicatedInitializationCondition.h"
#include "InitializeWeatherActor.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UInitializeWeatherActor : public UCompetitionReplicatedInitializationCondition {
    GENERATED_BODY()
public:
    UInitializeWeatherActor();

};

