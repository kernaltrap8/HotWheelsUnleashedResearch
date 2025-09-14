#pragma once
#include "CoreMinimal.h"
#include "IgnitionPhantomTelemetryEntry.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONTOOLS_API FIgnitionPhantomTelemetryEntry {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName ID;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Value;
    
    FIgnitionPhantomTelemetryEntry();
};

