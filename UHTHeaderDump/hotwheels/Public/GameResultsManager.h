#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitiongameplay -ObjectName=IgnitionCompetitionResultComponent -FallbackName=IgnitionCompetitionResultComponent
#include "GameResultsManager.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class HOTWHEELS_API UGameResultsManager : public UIgnitionCompetitionResultComponent {
    GENERATED_BODY()
public:
    UGameResultsManager(const FObjectInitializer& ObjectInitializer);

};

