#pragma once
#include "CoreMinimal.h"
#include "IgnitionCompetitionResultComponent.h"
#include "GameplayCompetitionResultComponentWithDefaults.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UGameplayCompetitionResultComponentWithDefaults : public UIgnitionCompetitionResultComponent {
    GENERATED_BODY()
public:
    UGameplayCompetitionResultComponentWithDefaults(const FObjectInitializer& ObjectInitializer);

};

