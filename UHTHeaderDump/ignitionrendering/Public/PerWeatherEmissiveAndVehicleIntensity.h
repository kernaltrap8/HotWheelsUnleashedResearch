#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=RuntimeFloatCurve -FallbackName=RuntimeFloatCurve
#include "EWeatherCondition.h"
#include "PerWeatherEmissiveAndVehicleIntensity.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FPerWeatherEmissiveAndVehicleIntensity {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeatherCondition Weather;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve EmissiveLightCurve;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRuntimeFloatCurve VehicleLightCurve;
    
    FPerWeatherEmissiveAndVehicleIntensity();
};

