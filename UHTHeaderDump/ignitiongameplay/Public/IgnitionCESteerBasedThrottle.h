#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMControlElement -FallbackName=IgnitionAIFSMControlElement
#include "IgnitionCESteerBasedThrottle.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionCESteerBasedThrottle : public UIgnitionAIFSMControlElement {
    GENERATED_BODY()
public:
    UIgnitionCESteerBasedThrottle();

};

