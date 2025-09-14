#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=IgnitionAnimExpression -FallbackName=IgnitionAnimExpression
#include "IgnitionAnimTraceExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FIgnitionAnimTraceExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimTraceExpression();
};

