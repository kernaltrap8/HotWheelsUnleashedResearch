#pragma once
#include "CoreMinimal.h"
#include "EOnlineComparisonOpRedux.generated.h"

UENUM(BlueprintType)
namespace EOnlineComparisonOpRedux {
    enum Type {
        Equals,
        NotEquals,
        GreaterThan,
        GreaterThanEquals,
        LessThan,
        LessThanEquals,
        Near,
        In,
        NotIn,
    };
}

