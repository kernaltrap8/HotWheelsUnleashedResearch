#pragma once
#include "CoreMinimal.h"
#include "IgnitionFsmStateTransitionMap.generated.h"

USTRUCT(BlueprintType)
struct FIgnitionFsmStateTransitionMap {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FName, FName> TransitionToStateName;
    
    IGNITIONSERVICES_API FIgnitionFsmStateTransitionMap();
};

