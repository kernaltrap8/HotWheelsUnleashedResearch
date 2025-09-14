#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "IgnitionAIFSMStateTransitionConfig.generated.h"

class UIgnitionAIFSMTransition;

USTRUCT(BlueprintType)
struct IGNITIONRACINGAI_API FIgnitionAIFSMStateTransitionConfig {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionAIFSMTransition> TransitionClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ParamKeyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ToStateId;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bInvertCondition;
    
    FIgnitionAIFSMStateTransitionConfig();
};

