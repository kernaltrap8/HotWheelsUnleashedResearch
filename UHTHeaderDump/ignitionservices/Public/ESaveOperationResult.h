#pragma once
#include "CoreMinimal.h"
#include "ESaveOperationResult.generated.h"

UENUM(BlueprintType)
enum class ESaveOperationResult : uint8 {
    Disabled,
    Success,
    GenericError,
    VersionMismatch,
    InvalidUser,
    NewVersionRequired,
};

