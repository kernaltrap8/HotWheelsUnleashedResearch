#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateControlElement.generated.h"

class UIgnitionAIFSMControlElement;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateControlElement {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionAIFSMControlElement* ControlElement;
    
    FIgnitionAIFSMStateControlElement();
};

