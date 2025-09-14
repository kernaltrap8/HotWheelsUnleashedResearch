#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=TickFunction -FallbackName=TickFunction
#include "IgnitionAggregateTickFunction.generated.h"

class UIgnitionTickAggregate;

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAggregateTickFunction : public FTickFunction {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionTickAggregate* Target;
    
    FIgnitionAggregateTickFunction();
};

template<>
struct TStructOpsTypeTraits<FIgnitionAggregateTickFunction> : public TStructOpsTypeTraitsBase2<FIgnitionAggregateTickFunction>
{
    enum
    {
        WithCopy = false
    };
};

