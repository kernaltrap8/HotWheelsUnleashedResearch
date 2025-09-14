#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=DataAsset -FallbackName=DataAsset
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTag -FallbackName=GameplayTag
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherParamValue -FallbackName=WeatherParamValue
#include "Templates/SubclassOf.h"
#include "WeatherCondition.generated.h"

class UActorComponent;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API UWeatherCondition : public UDataAsset {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FWeatherParamValue> ForecastParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UActorComponent>> ModuleClasses;
    
    UWeatherCondition();

};

