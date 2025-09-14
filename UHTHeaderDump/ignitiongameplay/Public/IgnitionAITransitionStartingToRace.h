#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "IgnitionAITransitionStartingToRace.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionStartingToRace : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
    UIgnitionAITransitionStartingToRace();

};

