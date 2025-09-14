#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=ActorComponent -FallbackName=ActorComponent
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTag -FallbackName=GameplayTag
//CROSS-MODULE INCLUDE V2: -ModuleName=GameplayTags -ObjectName=GameplayTagContainer -FallbackName=GameplayTagContainer
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherModuleInterface -FallbackName=WeatherModuleInterface
#include "TimeTrackData.h"
#include "WeatherPlayerComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class IGNITIONRENDERING_API UWeatherPlayerComponent : public UActorComponent, public IWeatherModuleInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag TimeOfDay;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FGameplayTag WeatherTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimeTrackData TimeOfDayTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bUseTimeOfDayForWeatherEvoTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimeTrackData WeatherTimeTrack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bSetTimeRunning;
    
    UWeatherPlayerComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetTimeSpeed(float InSpeed, bool bWeatherEvolutionTimeTimetrack);
    
    UFUNCTION(BlueprintCallable)
    void SetNormTime(float InNormTime, bool bWeatherEvolutionTimeTimetrack);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTimeSpeed(bool bWeatherEvolutionTimeTimetrack) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetTimeAsString(bool bWeatherEvolutionTimeTimetrack) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNormTime(bool bWeatherEvolutionTimeTimetrack) const;
    

    // Fix for true pure virtual functions not being implemented
};

