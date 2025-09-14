#pragma once
#include "CoreMinimal.h"
#include "ECobraHeadActorStatus.generated.h"

UENUM(BlueprintType)
enum class ECobraHeadActorStatus : uint8 {
    Opening,
    Open,
    Closing,
    Closed,
};

