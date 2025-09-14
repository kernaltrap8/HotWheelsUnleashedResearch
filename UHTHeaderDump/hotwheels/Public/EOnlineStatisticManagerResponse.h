#pragma once
#include "CoreMinimal.h"
#include "EOnlineStatisticManagerResponse.generated.h"

UENUM(BlueprintType)
enum class EOnlineStatisticManagerResponse : uint8 {
    Ok,
    Failure,
    Ignored,
};

