#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimRotatorExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimRotatorExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimRotatorExpression();
};

