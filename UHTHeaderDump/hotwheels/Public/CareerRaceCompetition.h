#pragma once
#include "CoreMinimal.h"
#include "QuickRaceCompetition.h"
#include "CareerRaceCompetition.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API ACareerRaceCompetition : public AQuickRaceCompetition {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName CareerPadKey;
    
public:
    ACareerRaceCompetition(const FObjectInitializer& ObjectInitializer);

};

