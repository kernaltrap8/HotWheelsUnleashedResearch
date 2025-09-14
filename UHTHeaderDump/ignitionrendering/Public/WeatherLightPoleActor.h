#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
#include "WeatherLightPoleActor.generated.h"

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AWeatherLightPoleActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpotlightIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FoglightIntensity;
    
    AWeatherLightPoleActor(const FObjectInitializer& ObjectInitializer);

};

