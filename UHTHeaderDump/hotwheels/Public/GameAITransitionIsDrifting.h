#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMTransition -FallbackName=IgnitionAIFSMTransition
#include "GameAITransitionIsDrifting.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameAITransitionIsDrifting : public UIgnitionAIFSMTransition {
    GENERATED_BODY()
public:
    UGameAITransitionIsDrifting();

};

