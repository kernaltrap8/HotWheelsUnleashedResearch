#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateControlElementConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateControlElementConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ControlElementId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParamKeyName;
    
    FIgnitionAIFSMStateControlElementConfig();
};

