#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=Actor -FallbackName=Actor
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTag -FallbackName=GameplayTag
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherParamValue -FallbackName=WeatherParamValue
#include "Templates/SubclassOf.h"
#include "WeatherManager.generated.h"

class AWeatherManager;
class UActorComponent;
class UObject;
class UWeatherCondition;

UCLASS(Blueprintable)
class IGNITIONRENDERING_API AWeatherManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, TSoftObjectPtr<UWeatherCondition>> WeatherConditionsMap;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Interp, Transient, meta=(AllowPrivateAccess=true))
    UWeatherCondition* CurrentCondition;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, NonTransactional, Transient, meta=(AllowPrivateAccess=true))
    TMap<FGameplayTag, FWeatherParamValue> WeatherState;
    
protected:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    bool bConditionLoaded;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UActorComponent*> CurrentModules;
    
public:
    AWeatherManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    bool LoadCondition(const FGameplayTag& ConditionName);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContext"))
    static AWeatherManager* GetWeatherManager(const UObject* WorldContext);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UActorComponent* FindModuleComponentByClass(const TSubclassOf<UActorComponent> ComponentClass) const;
    
};

