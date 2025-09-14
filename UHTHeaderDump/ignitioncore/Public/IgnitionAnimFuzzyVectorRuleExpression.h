#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimFuzzyVectorRuleExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFuzzyVectorRuleExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFuzzyVectorRuleExpression();
};

