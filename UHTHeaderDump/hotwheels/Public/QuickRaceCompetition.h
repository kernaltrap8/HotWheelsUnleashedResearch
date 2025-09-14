#pragma once
#include "CoreMinimal.h"
#include "AutoSetupGameplayCompetition.h"
#include "QuickRaceCompetition.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API AQuickRaceCompetition : public AAutoSetupGameplayCompetition {
    GENERATED_BODY()
public:
    AQuickRaceCompetition(const FObjectInitializer& ObjectInitializer);

};

