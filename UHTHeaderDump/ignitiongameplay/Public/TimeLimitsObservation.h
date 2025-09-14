#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionreinforce -ObjectName=Observation -FallbackName=Observation
#include "TimeLimitsObservation.generated.h"

class AIgnitionCompetitionGameState;

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UTimeLimitsObservation : public UObservation {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitionGameState* GameState;
    
public:
    UTimeLimitsObservation();

};

