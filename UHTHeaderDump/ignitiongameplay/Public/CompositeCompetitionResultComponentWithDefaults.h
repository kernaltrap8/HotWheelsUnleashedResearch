#pragma once
#include "CoreMinimal.h"
#include "IgnitionCompetitionResultComponent.h"
#include "CompositeCompetitionResultComponentWithDefaults.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONGAMEPLAY_API UCompositeCompetitionResultComponentWithDefaults : public UIgnitionCompetitionResultComponent {
    GENERATED_BODY()
public:
    UCompositeCompetitionResultComponentWithDefaults(const FObjectInitializer& ObjectInitializer);

};

