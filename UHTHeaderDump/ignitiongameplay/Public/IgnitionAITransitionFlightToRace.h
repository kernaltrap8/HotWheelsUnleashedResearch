#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "IgnitionAITransitionFlightToRace.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionFlightToRace : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
    UIgnitionAITransitionFlightToRace();

};

