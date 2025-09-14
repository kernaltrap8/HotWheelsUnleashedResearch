#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERJumpBehaviour.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERJumpBehaviour : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
    UIgnitionSERJumpBehaviour();

};

