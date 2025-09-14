#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimIntegerExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimIntegerExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimIntegerExpression();
};

