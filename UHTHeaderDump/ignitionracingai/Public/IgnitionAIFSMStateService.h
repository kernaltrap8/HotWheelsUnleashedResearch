#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateService.generated.h"

class UIgnitionAIFSMService;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateService {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIFSMService* Service;
    
    FIgnitionAIFSMStateService();
};

