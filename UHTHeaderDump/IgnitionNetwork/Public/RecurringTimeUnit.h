#pragma once
#include "CoreMinimal.h"
#include "RecurringTimeUnit.generated.h"

UENUM(BlueprintType)
namespace RecurringTimeUnit {
    enum Type {
        None,
        seconds,
        minutes,
        hours,
        days,
        month,
        years,
    };
}

