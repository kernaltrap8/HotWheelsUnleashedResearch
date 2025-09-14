#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "IgnitionSERStartingGrid.generated.h"

UCLASS(Blueprintable)
class IGNITIONGAMEPLAY_API UIgnitionSERStartingGrid : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
    UIgnitionSERStartingGrid();

};

