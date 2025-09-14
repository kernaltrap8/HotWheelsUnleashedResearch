#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimVectorExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimVectorExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimVectorExpression();
};

