#pragma once
#include "CoreMinimal.h"
#include "ELayerOpResult.generated.h"

UENUM(BlueprintType)
enum class ELayerOpResult : uint8 {
    kOk,
    kOperationNotSupported,
    kLayerNotFound,
    kError,
};

