#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "IgnitionAITransitionRaceToPit.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionAITransitionRaceToPit : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
    UIgnitionAITransitionRaceToPit();

};

