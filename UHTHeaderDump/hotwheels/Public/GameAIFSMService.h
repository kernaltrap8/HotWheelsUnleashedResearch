#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitionracingai -ObjectName=IgnitionAIFSMService -FallbackName=IgnitionAIFSMService
#include "GameAIFSMService.generated.h"

UCLASS(Blueprintable)
class HOTWHEELS_API UGameAIFSMService : public UIgnitionAIFSMService {
    GENERATED_BODY()
public:
    UGameAIFSMService();

};

