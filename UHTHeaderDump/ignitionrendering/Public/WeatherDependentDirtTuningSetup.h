#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "DirtTuningSetup.h"
#include "EWeatherCondition.h"
#include "WeatherDependentDirtTuningSetup.generated.h"

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FWeatherDependentDirtTuningSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EWeatherCondition> Weathers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D WetLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDirtTuningSetup Tuning;
    
    FWeatherDependentDirtTuningSetup();
};

