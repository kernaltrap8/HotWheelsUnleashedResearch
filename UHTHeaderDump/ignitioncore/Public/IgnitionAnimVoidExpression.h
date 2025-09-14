#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimVoidExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimVoidExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimVoidExpression();
};

