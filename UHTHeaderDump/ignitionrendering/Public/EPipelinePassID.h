#pragma once
#include "CoreMinimal.h"
#include "EPipelinePassID.generated.h"

UENUM(BlueprintType)
enum class EPipelinePassID : uint8 {
    kLayer,
    kSubmit,
    kConversion,
    kDecode,
    kNone,
};

