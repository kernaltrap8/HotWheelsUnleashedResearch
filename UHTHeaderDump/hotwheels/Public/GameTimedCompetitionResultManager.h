#pragma once
#include "CoreMinimal.h"
#include "GameResultsManager.h"
#include "GameTimedCompetitionResultManager.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameTimedCompetitionResultManager : public UGameResultsManager {
    GENERATED_BODY()
public:
    UGameTimedCompetitionResultManager(const FObjectInitializer& ObjectInitializer);

};

