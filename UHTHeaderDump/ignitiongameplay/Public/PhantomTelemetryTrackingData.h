#pragma once
#include "CoreMinimal.h"
#include "PhantomTelemetryTrackingBaseData.h"
#include "PhantomTelemetryTrackingData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FPhantomTelemetryTrackingData : public FPhantomTelemetryTrackingBaseData {
    GENERATED_BODY()
public:
    FPhantomTelemetryTrackingData();
};

