#pragma once
#include "CoreMinimal.h"
#include "EPhotographySessionPhase.generated.h"

UENUM(BlueprintType)
enum class EPhotographySessionPhase : uint8 {
    ESessionStart,
    ESessionEnd,
    EMultiPartCaptureStart,
    EMultiPartCaptureEnd,
};

