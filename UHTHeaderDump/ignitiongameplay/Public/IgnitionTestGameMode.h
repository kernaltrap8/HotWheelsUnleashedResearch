#pragma once
#include "CoreMinimal.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=ignitioncore -ObjectName=WeatherInfo -FallbackName=WeatherInfo
#include "IgnitionGameMode.h"
#include "Templates/SubclassOf.h"
#include "IgnitionTestGameMode.generated.h"

class AIgnitionCompetitor;
class UIgnitionDataAsset;
class UIgnitionLoadStreamableLevelsFsmStateBehavior;

UCLASS(Blueprintable, NonTransient)
class IGNITIONGAMEPLAY_API AIgnitionTestGameMode : public AIgnitionGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName VehicleInstanceKey;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> LevelsToPreLoad;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIgnitionCompetitor> HumanCompetitorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UIgnitionLoadStreamableLevelsFsmStateBehavior> LoadStreamableLevelsFsmStateBehaviorClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionDataAsset* BikeCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UIgnitionDataAsset* RiderCustomization;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FWeatherInfo WeatherInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AIgnitionCompetitor* HumanCompetitor;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UIgnitionLoadStreamableLevelsFsmStateBehavior* LoadStreamableLevelsFsmStateBehavior;
    
public:
    AIgnitionTestGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void PreLoadLevels();
    
    UFUNCTION(BlueprintCallable)
    void ParseCommandLine();
    
    UFUNCTION(BlueprintCallable)
    void OnAllLevelsLoaded();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteWeatherSetup(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteVehicleAndRiderSpawn(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteVehicleAndRiderSetup(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteTerrainSetup(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteRace(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteLevelLoading(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteGameplaySetup(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteCustomizationWaiting(float InDeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ExecuteCustomizationRequest(float InDeltaTime);
    
};

