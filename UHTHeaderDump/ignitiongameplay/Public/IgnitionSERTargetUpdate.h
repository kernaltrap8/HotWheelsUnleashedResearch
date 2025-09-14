#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERTargetUpdate.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERTargetUpdate : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
    UIgnitionSERTargetUpdate();

};

