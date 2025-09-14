#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Vector2D -FallbackName=Vector2D
#include "EWeatherCondition.h"
#include "WeatherDependentDirtMaterialSetup.generated.h"

class UDirtMaterialSetup;

USTRUCT(BlueprintType)
struct IGNITIONRENDERING_API FWeatherDependentDirtMaterialSetup {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EWeatherCondition> Weathers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D WetLevel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UDirtMaterialSetup*> Materials;
    
    FWeatherDependentDirtMaterialSetup();
};

