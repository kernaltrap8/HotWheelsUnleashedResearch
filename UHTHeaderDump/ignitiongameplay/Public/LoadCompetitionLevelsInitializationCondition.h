#pragma once
#include "CoreMinimal.h"
#include "StreamingFlushedInitializationCondition.h"
#include "LoadCompetitionLevelsInitializationCondition.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class IGNITIONGAMEPLAY_API ULoadCompetitionLevelsInitializationCondition : public UStreamingFlushedInitializationCondition {
    GENERATED_BODY()
public:
    ULoadCompetitionLevelsInitializationCondition();

};

