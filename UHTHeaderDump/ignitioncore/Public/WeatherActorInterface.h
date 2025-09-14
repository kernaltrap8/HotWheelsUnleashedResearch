#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=CoreUObject -ObjectName=Interface -FallbackName=Interface
#include "WeatherInfo.h"
#include "WeatherActorInterface.generated.h"

class UPostProcessComponent;

UINTERFACE(BlueprintType, meta=(CannotImplementInterfaceInBlueprint))
class IGNITIONCORE_API UWeatherActorInterface : public UInterface {
    GENERATED_BODY()
};

class IGNITIONCORE_API IWeatherActorInterface : public IInterface {
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable)
    virtual void SetRainParticleSize(float InSize) PURE_VIRTUAL(SetRainParticleSize,);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetRainAndSnowDensity(float inDensity, bool bShouldHandleParticleSystemActivation) PURE_VIRTUAL(SetRainAndSnowDensity,);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetCurrentWetness(float inWetness) PURE_VIRTUAL(SetCurrentWetness,);
    
    UFUNCTION(BlueprintCallable)
    virtual void SetCurrentTyreDeposit(float inDeposit) PURE_VIRTUAL(SetCurrentTyreDeposit,);
    
    UFUNCTION(BlueprintCallable)
    virtual bool IsTrueSkySupported() PURE_VIRTUAL(IsTrueSkySupported, return false;);
    
    UFUNCTION(BlueprintCallable)
    virtual bool IsTrueSkyInitialized() PURE_VIRTUAL(IsTrueSkyInitialized, return false;);
    
    UFUNCTION(BlueprintCallable)
    virtual void Initialize(const FWeatherInfo& InWeatherInfo) PURE_VIRTUAL(Initialize,);
    
    UFUNCTION(BlueprintCallable)
    virtual float GetCurrentWetness() PURE_VIRTUAL(GetCurrentWetness, return 0.0f;);
    
    UFUNCTION(BlueprintCallable)
    virtual TArray<FName> GetCurrentWeatherLevelNames() PURE_VIRTUAL(GetCurrentWeatherLevelNames, return TArray<FName>(););
    
    UFUNCTION(BlueprintCallable)
    virtual float GetCurrentThunderStrength() PURE_VIRTUAL(GetCurrentThunderStrength, return 0.0f;);
    
    UFUNCTION(BlueprintCallable)
    virtual float GetCurrentPrecipitationStrength() PURE_VIRTUAL(GetCurrentPrecipitationStrength, return 0.0f;);
    
    UFUNCTION(BlueprintCallable)
    virtual void GetAllActivePostProcessComponents(TArray<UPostProcessComponent*>& OutComponentsList) PURE_VIRTUAL(GetAllActivePostProcessComponents,);
    
    UFUNCTION(BlueprintCallable)
    virtual UPostProcessComponent* GetActivePostProcessComponent() PURE_VIRTUAL(GetActivePostProcessComponent, return NULL;);
    
};

