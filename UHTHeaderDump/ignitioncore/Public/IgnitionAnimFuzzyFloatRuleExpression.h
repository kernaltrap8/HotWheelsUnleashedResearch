#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimFuzzyFloatRuleExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFuzzyFloatRuleExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFuzzyFloatRuleExpression();
};

