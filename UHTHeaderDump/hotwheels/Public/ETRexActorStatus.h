#pragma once
#include "CoreMinimal.h"
#include "ETRexActorStatus.generated.h"

UENUM(BlueprintType)
enum class ETRexActorStatus : uint8 {
    None,
    JawIdleTrackPreview,
    JawPreClosing,
    JawClosing,
    JawClosed,
};

