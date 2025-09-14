#pragma once
#include "CoreMinimal.h"
#include "IgnitionAnimExpression.h"
#include "IgnitionAnimNameExpression.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONCORE_API FIgnitionAnimNameExpression : public FIgnitionAnimExpression {
    GENERATED_BODY()
public:
    FIgnitionAnimNameExpression();
};

