#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimFuzzyIntegerRuleExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFuzzyIntegerRuleExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFuzzyIntegerRuleExpression();
};

