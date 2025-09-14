#pragma once
#include "CoreMinimal.h"
#include "EDayMoment.h"
#include "EWeatherCondition.h"
#include "SkyLightConditionSetup.generated.h"

class UTexture;
class UTextureCube;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FSkyLightConditionSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTextureCube> SoftSkyLightCubemap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSoftObjectPtr<UTexture> SoftDomeTexture_NoTrueSky;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDayMoment DayMoment;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EWeatherCondition WeatherCondition;
    
    FSkyLightConditionSetup();
};

