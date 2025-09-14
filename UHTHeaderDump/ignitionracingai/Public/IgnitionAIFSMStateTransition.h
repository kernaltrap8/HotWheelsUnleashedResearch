#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateTransition.generated.h"

class UIgnitionAIFSMTransition;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateTransition {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIFSMTransition* Transition;
    
    FIgnitionAIFSMStateTransition();
};

