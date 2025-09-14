#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimFuzzyRotatorRuleExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFuzzyRotatorRuleExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFuzzyRotatorRuleExpression();
};

