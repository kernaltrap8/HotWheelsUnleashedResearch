#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimFloatExpression.h"
#include "IgnitionAnimFuzzyExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimFuzzyExpression : public FIgnitionAnimFloatExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimFuzzyExpression();
};

