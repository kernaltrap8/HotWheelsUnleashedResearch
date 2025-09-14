#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimFloatExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFloatExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFloatExpression();
};

