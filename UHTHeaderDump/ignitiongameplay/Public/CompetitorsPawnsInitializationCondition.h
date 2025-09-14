#pragma once
#include "CoreMinimal.h"
#include "CompetitionReplicatedInitializationCondition.h"
#include "CompetitorsPawnsInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API UCompetitorsPawnsInitializationCondition : public UCompetitionReplicatedInitializationCondition {
    GENERATED_BODY()
public:
    UCompetitorsPawnsInitializationCondition();

};

