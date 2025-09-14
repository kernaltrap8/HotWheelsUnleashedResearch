#pragma once
#include "CoreMinimal.h"
#include "ENeuralActivationTypeResult.generated.h"

UENUM(BlueprintType)
enum class ENeuralActivationTypeResult : uint8 {
    EFail,
    ESucceed,
    EWaiting,
};

