#pragma once
#include "CoreMinimal.h"
#include "PhantomTelemetryLapData.h"
#include "PhantomTelemetryTrackingData.h"
#include "PhantomTelemetryData.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONGAMEPLAY_API FPhantomTelemetryData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhantomTelemetryLapData TelemetryLapData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPhantomTelemetryTrackingData TrackingData;
    
    FPhantomTelemetryData();
};

