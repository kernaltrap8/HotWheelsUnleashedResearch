#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTag -FallbackName=GameplayTag
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTagAssetInterface -FallbackName=GameplayTagAssetInterface
#include "WeatherParamValue.h"
#include "WeatherModuleInterface.generated.h"

UINTERFACE(Blueprintable)
class IGNITIONCORE_API UWeatherModuleInterface : public UGameplayTagAssetInterface {
    GENERATED_BODY()
};

class IGNITIONCORE_API IWeatherModuleInterface : public IGameplayTagAssetInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWeatherStateBroadcastForRender(const TMap<FGameplayTag, FWeatherParamValue>& WeatherState);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWeatherStateBroadcastForLogics(const TMap<FGameplayTag, FWeatherParamValue>& WeatherState);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnWeatherPrepareState(TMap<FGameplayTag, FWeatherParamValue>& OutModuleProducedTagsCurrentValues);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void OnLoadParamDefaults(TArray<FGameplayTag>& OutModuleRequiredTags, TMap<FGameplayTag, FWeatherParamValue>& OutModuleProducedTagsDefaults);
    
};

