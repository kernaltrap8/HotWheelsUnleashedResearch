#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateServiceConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateServiceConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ServiceId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParamKeyName;
    
    FIgnitionAIFSMStateServiceConfig();
};

