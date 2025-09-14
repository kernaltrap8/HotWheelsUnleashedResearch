#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERFlightTrajectory.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERFlightTrajectory : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
    UIgnitionSERFlightTrajectory();

};

