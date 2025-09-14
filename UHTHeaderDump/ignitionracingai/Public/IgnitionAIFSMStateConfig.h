#pragma once
#include "CoreMinimal.h"
#include "IgnitionAIFSMStateControlElementConfig.h"
#include "IgnitionAIFSMStateServiceConfig.h"
#include "IgnitionAIFSMStateTransitionConfig.h"
#include "IgnitionAIFSMStateConfig.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName StateId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMStateServiceConfig> Services;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMStateControlElementConfig> ControlElements;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FIgnitionAIFSMStateTransitionConfig> Transitions;
    
    FIgnitionAIFSMStateConfig();
};

